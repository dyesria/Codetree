#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int A;
    cin >> A;

    for (int i=1; i<=A; i++) {
        if (i % 2 == 0 && i % 4 != 0) {
            continue;
        }
        if ( (i / 8) % 2 == 0 ) {
            continue;
        }
        if (i % 7 < 4) {
            continue;
        }
        
        cout << i;
        if (i < A) {
            cout << " ";
        }
    }
    return 0;
}