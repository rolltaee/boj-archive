#include <iostream>
using namespace std;
int main() {
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    long long a;
    int b, c;
    cin >> a;
    for (int i = 1; i <= a; i++) {
        cin >> b >> c;
        cout << b+c << '\n';
    }
    return 0;
}