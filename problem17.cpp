#include <iostream>
using namespace std;

int main() {
    int num;

    // Get input from user
    cin >> num;

    // Convert the number to a case for switch statement
    int check = (num > 0) ? 1 : (num < 0) ? -1 : 0;

    // Use switch statement to determine the type
    switch (check) {
        case 1:
            cout << "Positive" << endl;
            break;
        case -1:
            cout << "Negative" << endl;
            break;
        case 0:
            cout << "It is zero" << endl;
            break;
    }

    return 0;
}