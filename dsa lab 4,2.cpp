#include <iostream>
using namespace std;

int main() {
    int studentID[10];  
    int n = 10, key;
    
    cout << "Enter 10 sorted student IDs:\n";
    for (int i = 0; i < n; i++) {
        cin >> studentID[i];
    }

    cout << "Enter student ID to search: ";
    cin >> key;

    int low = 0, high = n - 1;
    bool found = false;

    
    while (low <= high) {
        int mid = (low + high) / 2;

        if (studentID[mid] == key) {
            cout << "Student found at position " << mid + 1 << "!\n";
            found = true;
            break;
        }
        else if (studentID[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    if (!found)
        cout << "Student ID not found.\n";

    return 0;
}

