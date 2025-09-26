#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n = 0;
    while (pow(2, n) < 30000) {
        n++;
    }
    cout << "Largest n is " << n - 1 << endl;
    return 0;
}
