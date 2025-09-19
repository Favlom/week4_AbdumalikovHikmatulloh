#include <iostream>
using namespace std;

int main() {
    double weight;

    cout << "Enter the weight of the package (kg): ";
    cin >> weight;

    if (weight <= 0) {
        cout << "Invalid input." << endl;
    } else if (weight <= 1) {
        cout << "Shipping cost: 3500 som" << endl;
    } else if (weight <= 3) {
        cout << "Shipping cost: 5500 som" << endl;
    } else if (weight <= 10) {
        cout << "Shipping cost: 8500 som" << endl;
    } else if (weight <= 20) {
        cout << "Shipping cost: 10500 som" << endl;
    } else {
        cout << "The package cannot be shipped." << endl;
    }

    return 0;
}