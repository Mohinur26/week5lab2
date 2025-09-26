#include <iostream>
#include <unistd.h>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of seconds: ";
    cin >> n;
    while (n > 0) {
        cout << n << " seconds remaining" << endl;
        sleep(1);
        n--;
    }
    cout << "Stopped" << endl;
    return 0;
}
