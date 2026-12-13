#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int a, b, c;
    cin >> a >> b >> c;
    bool isExist = false;

    for (int i=a; i<=b; i++) {
        if (i % c == 0) {
            isExist = true;
        } 
    }

    if (isExist == true) {
        cout << "YES";
    } else {
        cout << "NO";
    }

    return 0;
}