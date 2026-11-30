#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    for (int i=1; i<=N; i++) {
        int unitsDigit;
        unitsDigit = i % 10;
        if ( i % 2 ==0 || unitsDigit == 5 || (i % 3 == 0 && i % 9 != 0) ) {
            continue;
        } else {
            cout << i;
            if (i < N) {
                cout << " ";
            }
        }
    }
    return 0;
}