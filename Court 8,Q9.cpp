#include <iostream>
using namespace std;

int main() {
    int test, pass = 0, fail = 0;

    for(int i = 1; i <= 15; i++) {
        cout << "Enter result (1=pass, 0=fail): ";
        cin >> test;

        if(test == 1)
            pass++;
        else
            fail++;
    }

    cout << "Passed = " << pass << endl;
    cout << "Failed = " << fail << endl;

    return 0;
}
