#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        char arr[1001] = {};
        cin >> arr;
        cout << arr[0];
        for (int j = 0; arr[j] != '\0'; j++) {
            if(arr[j+1]=='\0') {
                cout << arr[j] << '\n';
            }
        }
    }    
}