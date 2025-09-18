#include <iostream>
#include <cstdlib>
#include <string>
using namespace std;
int main() {
    int n;
    n = rand();
    n = n%2;
    cout<<"Is it even or odd? Write Yes if it is even No if it is not: ";
    std::string a;
    cin>>a;
    std:: string b;
    if (n==0) {
        b = "Yes";
    }else {
        b = "No";

    }
    if (a==b) {
        cout<<"Yes you found it";
    } else {
            cout<<"No you didn't found it or miss typed it";
        }
    }

