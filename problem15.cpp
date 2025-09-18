#include <iostream>
#include <string>
using namespace std;
int main() {
    cout<<"Enter today's day: ";
    int day;
    cin>>day;
    cout<<"Enter the number days elapsed since today: ";
    int days;
    cin>>days;
    day = day%7;
    days = days%7 + day;
    std::string  MyString = "";
    switch(day) {
        case 1:
            MyString = "Today is Monday";
            break;
        case 2:
            MyString = "Today is Tuesday";
            break;
        case 3:
            MyString = "Today is Wednesday";
            break;
        case 4:
            MyString =  "Today is Thursday";
            break;
        case 5:
            MyString = "Today is Friday";
            break;
        case 6:
            MyString = "Today is Saturday";
            break;
        case 0:
            MyString = "Today is Sunday";
            break;
    }
    std::string MyStr;
    switch(days) {
        case 1:
            MyStr = "Monday";
            break;
        case 2:
            MyStr = "Tuesday";
            break;
        case 3:
            MyStr =  "Wednesday";
            break;
        case 4:
            MyStr = "Thursday";
            break;
        case 5:
            MyStr = "Friday";
            break;
        case 6:
            MyStr = "Saturday";
            break;
        case 0:
            MyStr = "Sunday";
    }
    cout<<MyString<<" and the future day is "<<MyStr<<endl;


}