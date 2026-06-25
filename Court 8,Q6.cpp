#include <iostream>
using namespace std;

int main() {
    int choice;
    float Tp, Ts, Vp, Vs;

    cout << "1. Turns Ratio\n2. Secondary Voltage\n3. Primary Voltage\n";
    cin >> choice;

    switch(choice) {

        case 1:
            cout << "Enter primary turns: ";
            cin >> Tp;
            cout << "Enter secondary turns: ";
            cin >> Ts;
            cout << "Turns ratio = " << Tp / Ts;
            break;

        case 2:
            cout << "Enter primary voltage: ";
            cin >> Vp;
            cout << "Enter primary turns: ";
            cin >> Tp;
            cout << "Enter secondary turns: ";
            cin >> Ts;
            cout << "Secondary voltage = " << Vp * Ts / Tp;
            break;

        case 3:
            cout << "Enter secondary voltage: ";
            cin >> Vs;
            cout << "Enter primary turns: ";
            cin >> Tp;
            cout << "Enter secondary turns: ";
            cin >> Ts;
            cout << "Primary voltage = " << Vs * Tp / Ts;
            break;

        default:
            cout << "Invalid option";
    }

    return 0;
}
