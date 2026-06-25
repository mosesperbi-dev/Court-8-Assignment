#include <iostream>
using namespace std;

int main() {
    float power, time, energy, total = 0;

    for(int i = 1; i <= 8; i++) {
        cout << "Appliance " << i << " power (W) and time (h): ";
        cin >> power >> time;

        energy = power * time;
        total += energy;
    }

    cout << "Total energy = " << total << " Wh";

    return 0;
}
