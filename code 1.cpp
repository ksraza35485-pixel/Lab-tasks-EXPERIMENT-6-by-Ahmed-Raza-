#include <iostream>
#include <string>
using namespace std;

class BatteryBackup {
public:
    double capacityKwh;
    int currentCharge; // In percentage

    BatteryBackup(double cap, int charge) {
        capacityKwh = cap;
        currentCharge = charge;
    }

    void checkStatus() {
        cout << "UPS Capacity: " << capacityKwh << " kWh" << endl;
        cout << "Current Charge: " << currentCharge << "%" << endl;
        if (currentCharge < 20) {
            cout << "Warning: Low backup battery level!" << endl;
        } else {
            cout << "Status: Battery levels nominal." << endl;
        }
    }
};

int main() {
    BatteryBackup ups(50.0, 85);
    ups.checkStatus();
    return 0;
}