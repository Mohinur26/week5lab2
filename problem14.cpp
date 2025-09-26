#include <iostream>
using namespace std;
int main() {
    int number;
    cout<<"Enter a number: ";
    cin>>number;
    if (number==0)
                    cout<<"the depth is o"<<endl;
    for (int i = 1; i <= number; i++) {
        for (int j = 1; j <= i; j++) {
            cout << i;



        }
        cout << endl;

    }

    return 0;
}