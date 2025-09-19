#include <iostream>
using namespace std;

int main() {
    srand(time(0));

    int randomNumber = rand() % 100 + 1;

    char userGuess;

    cout << "Guess if the number is even (e) or odd (o): ";
    cin >> userGuess;

    bool isEven = (randomNumber % 2 == 0);

    if ((userGuess == 'e' || userGuess == 'E') && isEven) {
        cout << "Correct! " << randomNumber << " is even." << endl;
    } else if ((userGuess == 'o' || userGuess == 'O') && !isEven) {
        cout << "Correct! " << randomNumber << " is odd." << endl;
    } else if ((userGuess == 'e' || userGuess == 'E') && !isEven) {
        cout << "Incorrect! " << randomNumber << " is odd." << endl;
    } else if ((userGuess == 'o' || userGuess == 'O') && isEven) {
        cout << "Incorrect! " << randomNumber << " is even." << endl;
    } else {
        cout << "Invalid input. Please enter 'e' for even or 'o' for odd." << endl;
    }

    return 0;
}