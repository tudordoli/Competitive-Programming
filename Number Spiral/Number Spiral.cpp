#include <bits/stdc++.h>
using namespace std;

int main() {
    long long t, x, y, i, sqr;
    cin >> t;
    for (i = 0; i < t; i++) {
        cin >> x >> y;
        sqr = max(x, y);
        if (y <= x) {
            if (sqr % 2 == 0) {
                cout << sqr * sqr - y + 1;
            }
            else {
                cout << (sqr - 1) * (sqr - 1) + y;
            }
        }
        else {
            if (sqr % 2 == 0) {
                cout << (sqr - 1) * (sqr - 1) + x;
            }
            else {
                cout << sqr * sqr - x + 1;
            }
        }
        cout << '\n';
    }
}