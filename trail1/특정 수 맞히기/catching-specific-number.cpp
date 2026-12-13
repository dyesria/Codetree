#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n;

    while (1) {
        cin >> n;

        if (25 < n) {
            cout << "Lower" << endl;
        } else if (n < 25) {
            cout << "Higher" << endl;
        } else {
            cout << "Good" << endl;
            break;
        }
    }
    return 0;
}