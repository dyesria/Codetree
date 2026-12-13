#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int N, cnt = 0;
    cin >> N;

    while(1) {
        if (N == 1) {
            break;
        }
        if ( N % 2 == 0) {
            N /= 2;
            cnt++;
        } else {
            N = (N*3)+1;
            cnt++;
        }
    }
    cout << cnt;
    return 0;
}