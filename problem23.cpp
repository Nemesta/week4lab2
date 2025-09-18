#include <iostream>
#include <cstdlib>
#include <string>
using namespace std;
int main() {
    string rank[] = {"Ace","2","3","4","5","6","7","8","9","10", "Jack", "Queen"};
    string suit[] = { "Clubs", "Diamonds", "Hearts", " Spades"};
    int a,b;
    a = rand() % 13;
    b = rand() % 4;
    cout << rank[a] << " of " << suit[b] << endl;



}