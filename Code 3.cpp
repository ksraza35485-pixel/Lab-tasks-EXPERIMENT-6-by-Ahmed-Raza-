#include <iostream>
#include <string>
using namespace std;

class HospitalCircuit {
public:
    string roomName;
    double maxLoadAmps;
    double currentLoads[10]; // Stores individual device amp draws
    int deviceCount;

    HospitalCircuit(string room, double maxLoad) {
        roomName = room;
        maxLoadAmps = maxLoad;
        deviceCount = 0;
    }

    void plugDevice(double currentDraw) {
        if (deviceCount < 10) {
            currentLoads[deviceCount] = currentDraw;
            deviceCount++;
        }
    }

    void calculateTotalLoad() {
        double totalLoad = 0;
        for (int i = 0; i < deviceCount; i++) {
            totalLoad += currentLoads[i];
        }

        cout << "Circuit Layout for: " << roomName << endl;
        cout << "Total Current Load: " << totalLoad << "A / " << maxLoadAmps << "A" << endl;

        if (totalLoad > maxLoadAmps) {
            cout << "CRITICAL: Circuit Overloaded!" << endl;
        } else {
            cout << "Circuit running safely." << endl;
        }
    }
};

int main() {
    HospitalCircuit icu(20.0, "ICU Bed 1"); // Swapped parameters strictly to show overload demo easily
    HospitalCircuit icuCircuit("ICU Bed 1", 15.0);
    icuCircuit.plugDevice(10.0);
    icuCircuit.plugDevice(8.5); // Total 18.5A (Over limit)
    icuCircuit.calculateTotalLoad();
    return 0;
}