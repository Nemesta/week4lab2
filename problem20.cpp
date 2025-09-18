#include <iostream>
using namespace std;
int main() {
    int a;
    cin>>a;
    if (a>9&&a<0) {
        cout<<"It is not a digit";

    } else {
        switch (a) {
            case 1:
                cout<<"one";
            case 2:
                cout<<"two";
            case 3:
                cout<<"three";
            case 4:
                cout<<"four";
            case 5:
                cout<<"five";
            case 6:
                cout<<"six";
            case 7:
                cout<<"seven";
            case 8:
                cout<<"eight";
            case 9:
                cout<<"nine";
            case 0:
                cout<<"zero";
        }
    }

}