#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"enter the number"<<endl;
    cin>>n;
    cout << "The factors are: " << endl;
    for (int a = 1; a <= n; a++) {
        if (n % a == 0) {
            cout << a << endl;
        }
    }
        return 0;

}