#include <iostream>
#include <cstring>
using namespace std;

union SensorData {
    int temperature;
    float humidity;
    char status[10];
};

int main() {
    SensorData data;

    data.temperature = 25;
    cout << "Temperature: " << data.temperature << "°C" << endl;

    data.humidity = 75.5;
    cout << "Humidity: " << data.humidity << "%" << endl;

    strcpy(data.status, "Good");
    cout << "Status: " << data.status << endl;

    return 0;
}

