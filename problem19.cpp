#include <iostream>
using namespace std;
int main() {
    int a;
    cin>>a;
    if (a<1) {
        cout<<"invalid input";

    } else if ( a>20) {
        cout<<"the package cannot be shipped";

    } else {
        if (a<11&&a>3)
            cout<<"8500";
        else{
            switch (a) {
                case 1:
                    cout<<"3500";
                    break;
                case 2:
                case 3:
                    cout<<"5500";
                default:
                    cout<<"10500";
        }
        }
    }

}