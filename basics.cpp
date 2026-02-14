#include <iostream>
using namespace std;

void ext(int n) {
    int lastDigit;
    while(n>0){
        lastDigit = n%10;
        cout<<lastDigit<<" ";
        n = n/10;
    }
}

int main(){
    int n;
    cin>>n;
    ext(n);
}
