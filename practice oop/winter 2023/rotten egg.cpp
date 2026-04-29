#include <bits/stdc++.h>
using namespace std;

// Function to check if any fresh eggs remain after the spoilage process
int countFreshEggsRemaining(vector<vector<int>>& matrix) {
    queue<pair<int, int>> q; // Queue to store positions of rotten eggs
    int freshEggsCount = 0; // Count of fresh eggs
    int rows = matrix.size();
    int cols = matrix[0].size();
    vector<pair<int, int>> directions = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}}; // Directions for adjacent cells

    // Step 1: Identify rotten eggs and count fresh eggs
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (matrix[i][j] == 2) {
                q.push({i, j}); // Add rotten egg position to queue
            } else if (matrix[i][j] == 1) {
                freshEggsCount++; // Count fresh eggs
            }
        }
    }

    // Step 2: BFS to spoil fresh eggs
    while (!q.empty()) {
        int size = q.size(); // Number of rotten eggs to process in this round
        for (int i = 0; i < size; i++) {
            auto [x, y] = q.front(); // Get the position of the rotten egg
            q.pop(); // Remove it from the queue

            // Check all four possible directions
            for (auto [dx, dy] : directions) {
                int nx = x + dx;
                int ny = y + dy;

                // Check if the new position is within bounds and is a fresh egg
                if (nx >= 0 && nx < rows && ny >= 0 && ny < cols && matrix[nx][ny] == 1) {
                    matrix[nx][ny] = 2; // Spoil the fresh egg
                    q.push({nx, ny}); // Add new rotten egg position to queue
                    freshEggsCount--; // Decrease fresh egg count
                }
            }
        }
    }

    // Step 3: Return the count of remaining fresh eggs
    return freshEggsCount; // Return the number of fresh eggs remaining
}

int main() {
    // Initial matrix representing the state of eggs
    vector<vector<int>> matrix = {
        {1, 1, 1, 0, 2},
        {0, 2, 0, 0, 1},
        {2, 0, 1, 1, 0},
        {0, 2, 0, 2, 1},
        {1, 0, 2, 1, 2}
    };

    // Count how many fresh eggs will remain after spoilage
    int remainingFreshEggs = countFreshEggsRemaining(matrix);

    // Output the result
    if (remainingFreshEggs > 0) {
        cout << "There are " << remainingFreshEggs << " fresh eggs remaining." << endl;
    } else {
        cout << "All fresh eggs have spoiled." << endl;
    }

    return 0;
}
