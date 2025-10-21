#include <iostream>
using namespace std;

int main() {
    int marks[10];

    cout << "Enter marks of 10 students:\n";
    for (int i = 0; i < 10; i++) {
        cin >> marks[i];
    }

    int first, second;
    first = second = -1;

 
    for (int i = 0; i < 10; i++) {
        if (marks[i] > first) {
            second = first;
            first = marks[i];
        }
        else if (marks[i] > second && marks[i] != first) {
            second = marks[i];
        }
    }

    cout << "\nHighest mark: " << first;
    cout << "\nSecond highest mark: " << second << endl;

    return 0;
}

