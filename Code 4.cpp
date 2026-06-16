#include <iostream>
#include <string>
using namespace std;

class DefibrillatorModule {
public:
    string serialNumber;
    int batteryCharge;
    string lastMaintenance;
    int energySettingJoules;

    DefibrillatorModule(string sn, int battery, string maintenance, int energy) {
        serialNumber = sn;
        batteryCharge = battery;
        lastMaintenance = maintenance;
        energySettingJoules = energy;
    }

    void displaySpecs() {
        cout << "Defibrillator S/N: " << serialNumber << endl;
        cout << "Battery Charge: " << batteryCharge << "%" << endl;
        cout << "Last Inspection Date: " << lastMaintenance << endl;
        cout << "Selected Shock Energy: " << energySettingJoules << " Joules" << endl;
    }
};

int main() {
    DefibrillatorModule defib("DF-5521", 88, "2026-05-10", 150);
    defib.displaySpecs();
    return 0;
}