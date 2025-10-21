#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<int> st;
    int n, num;
    int highest = -9999; 

    cout << "Enter how many numbers you want to store: ";
    cin >> n;

    cout << "Enter " << n << " numbers:\n";
    for (int i = 0; i < n; i++) {
        cin >> num;
        st.push(num);
        if (num > highest)
            highest = num; 
    }

    cout << "\nEven numbers (popped from stack):\n";
    while (!st.empty()) {
        int val = st.top();
        st.pop();
        if (val % 2 == 0)
            cout << val << " ";
    }

    cout << "\n\nHighest number: " << highest << endl;

    return 0;
}

