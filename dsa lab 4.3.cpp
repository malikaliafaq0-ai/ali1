#include <iostream>
using namespace std;

int main() {
    int scores[15];
    int n = 15;

    cout << "Enter scores of 15 students:\n";
    for (int i = 0; i < n; i++) {
        cin >> scores[i];
    }

 
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (scores[j] > scores[j + 1]) {
               
                int temp = scores[j];
                scores[j] = scores[j + 1];
                scores[j + 1] = temp;
            }
        }
    }

    cout << "\nScores in ascending order:\n";
    for (int i = 0; i < n; i++) {
        cout << scores[i] << " ";
    }
    cout << endl;

    return 0;
}

