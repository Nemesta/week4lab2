#include <iostream>
using namespace std;
int main() {
    int a = rand() % 90;
    a += 10;
    int v1, v2;
    v1 = a /10;
    v2 = a % 10;
    int d1, d2, sum;
    int b;
    cin>>b;
    sum = 0;
    while (a != b) {
        d1 = b /10;
        d2 = b % 10;
        if (d1 == v1) {
            sum = sum + 50;
        }
        if (d2 == v2) {
            sum = sum + 50;
        }
        cout<<sum;
        sum = 0;
        cin>>b;
    }
    cout<<"Yes you found it";
    cout<<a;

}