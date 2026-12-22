#include <iostream>
#include <string>
using namespace std;

int main() {
    char s[3];
    cin >> s;

    if (s[0] == 'F') {
        cout << "0.0\n";
        return 0;
    }

    double score = 4.0 - (s[0] - 'A');

    if (s[1] == '+') score += 0.3;
    else if (s[1] == '-') score -= 0.3;

    cout << fixed;
    cout.precision(1);
    cout << score << '\n';

    return 0;
}