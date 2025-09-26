#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int n, sum=0, power=0;
    cout<<"enter the binary number to convert to decimal: "<<endl;
    cin>>n;
    while (n>0) {
        int d=n%10;
        sum+= d*pow(2, power);
        n=n/10;
        power++;
    }
    cout<<"the decimal number is "<<sum<<endl;
}