#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int N;
    cin >> N;

    int sum = 1;
    for (int i=1; i<=10; i++) {
        sum *= i;

        if (N <= sum) {
            cout << i;
            break;
        } 
    }
    
    return 0;
}