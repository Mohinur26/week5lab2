#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double r = 1000, t = 0;
    for (int i = 0; i < 5; i++) {
        double m = r * pow(1.03, i);
        double y = m * 12;
        t += y;
        cout << "Year " << i+1 << ": $" << y << endl;
    }
    cout << "Total: $" << t << endl;
    return 0;
}
