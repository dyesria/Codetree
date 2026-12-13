#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int A, B; bool isCdExist = false;

    cin >> A >> B;

    for (int i=A; i<=B; i++) {
        if (1920 % i == 0 && 2880 % i == 0) {
            isCdExist = true;
            break;
        }
    }

    if (isCdExist) {
        cout << "1";
    } else {
        cout << "0";
    }
    return 0;
}