#include <iostream>
#include <cstdlib>
using namespace std;
int main(){
    int d;
    cout<<"Enter a number: ";
    cin>>d;
    int n = abs(d);
    int e = d/n;
    switch (e) {
        case 1:
            cout<<"Positive";
            break;
        case -1:
            cout<<"Negative";
            break;
        case 0:
            cout<<"It is zero";

    }


}