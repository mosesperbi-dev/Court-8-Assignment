#include <iostream>
using namespace std;

int main() {
    int choice;
    float value;

    cout << "1. Volts to millivolts\n2. Amperes to milliamperes\n";
    cout << "3. Kilowatts to watts\n4. Ohms to kilo-ohms\n";
    cout << "Select option: ";
    cin >> choice;

    cout << "Enter value: ";
    cin >> value;

    switch(choice) {
        case 1: cout << value * 1000 << " mV"; break;
        case 2: cout << value * 1000 << " mA"; break;
        case 3: cout << value * 1000 << " W"; break;
        case 4: cout << value / 1000 << " kO"; break;
        default: cout << "Invalid option";
    }

    return 0;
}
