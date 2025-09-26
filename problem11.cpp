#include <iostream>
using namespace std;

int main() {
    cout << "Enter an integer, the input ends if it is 0: " << endl;
    int n;
    int count = 0;
    int count2 = 0;
    int total = 0;
    int numbers = 0;

    while (true) {
        cin >> n;
        if (n == 0)
            break;

        if (n > 0) {
            for (int i = 1; i > 0; i++) {
                count++;
                break;
            }
        }
        if (n < 0) {
            for (int i = 1; i > 0; i++) {
                count2++;
                break;
            }
        }

        total += n;
        numbers++;
    }

    int countT = count + count2;
    cout << "the number of positives is: " << count << endl;
    cout << "the number of negatives is: " << count2 << endl;
    cout << "the total is: " << total << endl;
    if (numbers > 0) {
        double average = total / numbers;
        cout << "the average is: " << average << endl;
    }

    return 0;
}
