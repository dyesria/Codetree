#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n, cnt = 0;
    double avgAge;

    while(1) {
        cin >> n;

        if (19 < n && n < 30) {
            cnt++;
            avgAge += n;
        } else {
            break;
        }
    }

    cout << fixed;
    cout.precision(2);
    cout << avgAge / cnt;
        
    return 0;
}