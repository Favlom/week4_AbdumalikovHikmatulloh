#include <iostream>
using namespace std;

int main() {
    srand(time(0));
    int generated = rand() % 90 + 10;

    int guess;
    cout << "Enter your two-digit prediction: ";
    cin >> guess;

    int g1 = guess / 10, g2 = guess % 10;
    int n1 = generated / 10, n2 = generated % 10;

    int caseType = 0;
    if (guess == generated) {
        caseType = 1;
    } else if (g1 == n1 || g1 == n2 || g2 == n1 || g2 == n2) {
        caseType = 2;
    } else {
        caseType = 3;
    }

    int accuracy;

    switch (caseType) {
        case 1:
            accuracy = 100;
            break;
        case 2:
            accuracy = 50;
            break;
        case 3:
        default:
            accuracy = 0;
            break;
    }

    cout << "Generated number: " << generated << endl;
    cout << "Your guess: " << guess << endl;
    cout << "Prediction accuracy: " << accuracy << "%" << endl;

    return 0;
}
