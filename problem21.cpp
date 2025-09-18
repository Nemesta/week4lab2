#include <iostream>
using namespace std;

int main() {
    int month;
    cin >> month;
    switch (month) {
        case 1:
            cout << "In January there is:";
            cout << "- New Year, 1 January";
            break;
        case 2:
        case 4:
        case 6:
        case 7:
        case 8:
        case 11:
            cout << "In February, April, June, July, August"
                    ", November there are no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change";
            break;
        case 3:
            cout << "In March there is:";
            cout << "- International Women's Day, 8 March";
            cout << "- Navruz, 21 March";
            break;
        case 5:
            cout << "In May there is:";
            cout << "- Day of Memory and Honour, 9 May";
            break;
        case 9:
            cout << "In September there is:";
            cout << "- Independence Day, 1 September";
            break;
        case 10:
            cout << "In October there is:";
            cout << "- Teachers' Day, 1 October";
            break;
        case 12:
            cout << "In December there is:\n";
            cout << "- Constitution Day, 8 December\n";
            break;
        default:
            cout << "Invalid month number!";
    }
}