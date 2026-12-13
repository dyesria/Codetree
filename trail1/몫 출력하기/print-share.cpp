#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n;
    int count = 0;
    
    while (1) {
        cin >> n;
        if (n % 2 != 0) {
            continue;
        } else { 
            count++;
            cout << n / 2 << endl;
        }
        if (count == 3) {
            break;
        }
    }

    return 0;
}