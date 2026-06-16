#include <iostream>
#include <string>
using namespace std;

class MedicalSensor {
public:
    string sensorId;
    string sensorType;
    double calibrationFactor;
    double readings[5]; // Fixed array for recent readings
    int readingCount;

    MedicalSensor(string id, string type, double calFactor) {
        sensorId = id;
        sensorType = type;
        calibrationFactor = calFactor;
        readingCount = 0;
    }

    void addReading(double rawValue) {
        if (readingCount < 5) {
            readings[readingCount] = rawValue * calibrationFactor;
            readingCount++;
        }
    }

    void displaySensorInfo() {
        cout << "Sensor ID: " << sensorId << " | Type: " << sensorType << endl;
        cout << "Recent Calibrated Readings: ";
        for (int i = 0; i < readingCount; i++) {
            cout << readings[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    MedicalSensor sensor("TEMP-04", "Temperature", 1.05);
    sensor.addReading(36.5);
    sensor.addReading(37.2);
    sensor.displaySensorInfo();
    return 0;
}