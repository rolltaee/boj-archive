#include <iostream>
using namespace std;

int main() {
    char x[101] = {};
    cin >> x;
    int count = 0;
    for (int i = 0; i < 101; i++) {
        if(x[i] == '\0') {
            cout << count;
            break;
        }
        count++;
    }
}