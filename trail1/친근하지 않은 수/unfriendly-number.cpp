#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int N, cntC = 0;
    cin >> N;
    
    for (int i=1; i<=N; i++) {
        if (i % 2 == 0 || i % 3 == 0 || i % 5 == 0) {
            continue;
        } else {
            cntC++;
        }
    }
    
    cout << cntC;
    return 0;
}