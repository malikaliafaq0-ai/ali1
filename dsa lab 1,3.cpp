#include <iostream>
using namespace std;

int main() {
    float marks[6], sum = 0, average;

    cout << "Enter marks of 6 subjects:\n";
    for (int i = 0; i < 6; i++) {
        cin >> marks[i];
        sum += marks[i];
    }

    average = sum / 6;

    cout << "\nAverage Marks: " << average << endl;

    if (average > 90)
        cout << "Grade: A+\n";
    else if (average > 80)
        cout << "Grade: A\n";
    else if (average > 70)
        cout << "Grade: B\n";
    else if (average > 60)
        cout << "Grade: C\n";
    else if (average > 50)
        cout << "Grade: D\n";
    else
        cout << "Grade: F\n";

    return 0;
}

