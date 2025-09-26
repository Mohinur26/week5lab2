#include <iostream>
using namespace std;
int main() {
    int n, sum;
    cout<<"enter the number"<<endl;
    cin>>n;
    while (n>0) {
        int a=n%10;
        n=n/10;
        sum+=a;

    }
cout<<"the sum is "<<sum<<endl;
    return 0;

}