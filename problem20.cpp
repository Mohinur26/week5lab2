#include <iostream>
#include <cmath>
using namespace std;

int main() {
    for (int n = 10000; n <= 100000; n += 10000) {
        double pi = 0;
        for (int i = 0; i < n; i++) {
            pi += pow(-1, i) / (2.0 * i + 1);
        }
        pi *= 4;
        cout << "i = " << n << " pi = " << pi << endl;
    }
    return 0;
}
