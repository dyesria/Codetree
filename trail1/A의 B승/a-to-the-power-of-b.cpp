#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int A, B;
    cin >> A >> B;

    int numSq = 1;
    for (int i=1; i<=B; i++) {
        numSq *= A;
    }
    cout << numSq;
    return 0;
}