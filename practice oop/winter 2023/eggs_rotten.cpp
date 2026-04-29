#include <bits/stdc++.h>
using namespace std;

pair<int, vector<pair<int, int>>> countFreshEggsRemaining(vector<vector<int>>& matrix) {
    queue<pair<int, int>> q;
    int freshEggsCount = 0;
    int rows = matrix.size();
    int cols = matrix[0].size();
    vector<pair<int, int>> directions = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};
    vector<pair<int, int>> remainingFreshEggs;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (matrix[i][j] == 2) {
                q.push({i, j});
            } else if (matrix[i][j] == 1) {
                freshEggsCount++;
                remainingFreshEggs.push_back({i, j});
            }
        }
    }
    while (!q.empty()) {
        int size = q.size();
        for (int i = 0; i < size; i++) {
            pair<int, int> current = q.front();
            q.pop();
            int x = current.first;
            int y = current.second;

            for (int d = 0; d < directions.size(); d++) {
                int nx = x + directions[d].first;
                int ny = y + directions[d].second;
                if (nx >= 0 && nx < rows && ny >= 0 && ny < cols && matrix[nx][ny] == 1) {
                    matrix[nx][ny] = 2;
                    q.push({nx, ny});
                    freshEggsCount--;

                    remainingFreshEggs.erase(remove(remainingFreshEggs.begin(), remainingFreshEggs.end(), make_pair(nx, ny)), remainingFreshEggs.end());
                }
            }
        }
    }
    return {freshEggsCount, remainingFreshEggs};
}

void printMatrix(const vector<vector<int>>& matrix) {
    for (const auto& row : matrix) {
        for (int cell : row) {
            cout << cell << " ";
        }
        cout << endl;
    }
}

int main() {
    vector<vector<int>> matrix = {
        {1, 1, 1, 0, 2},
        {0, 2, 0, 0, 1},
        {2, 0, 1, 1, 0},
        {0, 2, 0, 2, 1},
        {1, 0, 2, 1, 2}
    };

    pair<int, vector<pair<int, int>>> result = countFreshEggsRemaining(matrix);
    int remainingFreshEggs = result.first;
    vector<pair<int, int>> remainingPositions = result.second;

    cout << "Final state of the matrix after spoilage:" << endl;
    printMatrix(matrix);

    if (remainingFreshEggs > 0) {
        cout << "There are " << remainingFreshEggs << " fresh egg remaining at positions: ";
        for (int i = 0; i < remainingPositions.size(); i++) {
            cout << "(" << remainingPositions[i].first << ", " << remainingPositions[i].second << ") ";
        }
        cout << endl;
    } else {
        cout << "All fresh eggs have spoiled." << endl;
    }

    return 0;
}

