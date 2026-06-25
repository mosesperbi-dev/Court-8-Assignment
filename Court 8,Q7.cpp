#include <iostream>
using namespace std;

int main() {
    int watt, total = 0;

    for(int i = 1; i <= 12; i++) {
        cout << "Enter wattage of light " << i << ": ";
        cin >> watt;
        total += watt;
    }

    cout << "Total power = " << total << " W";
    return 0;
}
