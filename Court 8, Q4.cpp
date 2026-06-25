#include <iostream>
using namespace std;

int main() {
    int choice;

    cout << "1. 5A Fuse\n2. 10A Fuse\n3. 13A Fuse\n4. 20A Fuse\n5. 32A Fuse\n";
    cout << "Select fuse: ";
    cin >> choice;

    switch(choice) {
        case 1: cout << "Suitable for small electronics"; break;
        case 2: cout << "Suitable for lighting circuits"; break;
        case 3: cout << "Suitable for medium loads"; break;
        case 4: cout << "Suitable for heavy appliances"; break;
        case 5: cout << "Suitable for industrial loads"; break;
        default: cout << "Invalid selection";
    }

    return 0;
}
