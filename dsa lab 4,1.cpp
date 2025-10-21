#include <iostream>
using namespace std;

int main() {
    int n, serialToFind;
    
    cout << "Enter number of antique items: ";
    cin >> n;

    int serialNumbers[100]; 

    cout << "Enter serial numbers of items:\n";
    for (int i = 0; i < n; i++) {
        cin >> serialNumbers[i];
    }

    cout << "Enter serial number of the pocket watch to find: ";
    cin >> serialToFind;


    bool found = false;
    for (int i = 0; i < n; i++) {
        if (serialNumbers[i] == serialToFind) {
            cout << "Pocket watch found at position " << i + 1 << "!\n";
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Pocket watch not found in the inventory.\n";
    }

    return 0;
}

