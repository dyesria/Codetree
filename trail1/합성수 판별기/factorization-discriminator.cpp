#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int N; bool isMixed = false;
    cin >> N;


    for (int i=2; i<=(N-1); i++) {
        if (N % i == 0) {
            isMixed = true;
        }
    }

    if (isMixed) {
        cout << 'C';
    } else {
        cout << 'N';
    }
    
    return 0;
}