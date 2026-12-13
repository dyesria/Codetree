#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int width, height;
    char C;

    while (1) {
        cin >> width >> height >> C;
        
        cout << width * height << endl;

        if (C == 'C') {
            break;
        }
    }
    return 0;
}