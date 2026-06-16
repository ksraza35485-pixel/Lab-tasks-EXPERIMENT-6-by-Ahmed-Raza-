#include <iostream>
#include <string>
using namespace std;

class PatientMonitor {
public:
    string patientName;
    string bedNumber;
    int heartRate;
    int spo2;

    PatientMonitor(string name, string bed) {
        patientName = name;
        bedNumber = bed;
        heartRate = 0;
        spo2 = 0;
    }

    void updateVitals(int hr, int o2) {
        heartRate = hr;
        spo2 = o2;
    }

    void displayMonitor() {
        cout << "--- BED " << bedNumber << " | Patient: " << patientName << " ---" << endl;
        cout << "Heart Rate: " << heartRate << " BPM" << endl;
        cout << "SpO2 Level: " << spo2 << "%" << endl;

        if (heartRate > 120 || spo2 < 90) {
            cout << "ALARM: Vitals abnormal! Alerting nursing staff!" << endl;
        } else {
            cout << "Vitals clear." << endl;
        }
    }
};

int main() {
    PatientMonitor monitor("Jane Smith", "Bed A-04");
    monitor.updateVitals(75, 98);
    monitor.displayMonitor();
    return 0;
}