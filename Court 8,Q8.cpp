#include <iostream>
using namespace std;

int main() {
    float l1, l2, l3, avg;

    for(int i = 1; i <= 6; i++) {
        cout << "Set " << i << " - Enter L1, L2, L3: ";
        cin >> l1 >> l2 >> l3;

        avg = (l1 + l2 + l3) / 3;

        cout << "Average current = " << avg << endl;
    }

    return 0;
}
