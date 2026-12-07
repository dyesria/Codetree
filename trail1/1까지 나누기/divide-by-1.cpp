#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    int cnt = 0;
    for (int i=1; i<=50; i++) {
        N /= i;
        cnt++;
        
        if (N <= 1) {
            cout << cnt;
            break;
        }    
    }
    return 0;
}