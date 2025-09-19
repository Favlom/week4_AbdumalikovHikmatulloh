#include <iostream>
using namespace std;

int main() {
    int month;

    cin >> month;

    switch (month) {
        case 1:
            cout << "In January there is:\n";
            cout << "- New Year's Day, 1 January\n";
            break;

        case 3:
            cout << "In March there is:\n";
            cout << "- International Women's Day, 8 March\n";
            cout << "- Navruz, 21 March\n";
            break;

        case 5:
            cout << "In May there is:\n";
            cout << "- Memorial Day, 9 May\n";
            break;

        case 9:
            cout << "In September there is:\n";
            cout << "- Independence Day, 1 September\n";
            break;

        case 12:
            cout << "In December there is:\n";
            cout << "- Constitution Day, 8 December\n";
            break;

        case 2:
        case 4:
        case 6:
        case 7:
        case 8:
        case 10:
        case 11:
            cout << "In ";
            switch (month) {
                case 2: cout << "February"; break;
                case 4: cout << "April"; break;
                case 6: cout << "June"; break;
                case 7: cout << "July"; break;
                case 8: cout << "August"; break;
                case 10: cout << "October"; break;
                case 11: cout << "November"; break;
            }
            cout << " there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change.\n";
            break;

        default:
            cout << "Invalid month number. Please enter a number between 1 and 12.\n";
            break;
    }

    return 0;
}