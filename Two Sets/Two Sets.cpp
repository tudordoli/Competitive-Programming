#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n, sum, i;
    vector<int> v1, v2;
    cin >> n;
    sum = n * (n + 1) / 2;
    if (sum % 2 == 1) {
        cout << "NO";
    }
    else {
        cout << "YES" << '\n';
        sum = sum / 2;
        long long s1 = 0;
        for (i = n; i >= 1; i--) {
            if (s1 + i <= sum) {
                v1.push_back(i);
                s1 += i;
            }
            else {
                v2.push_back(i);
            }
        }
        cout << v1.size() << '\n';
        for (int x : v1) {
            cout << x << ' ';
        }
        cout << '\n' << v2.size() << '\n';
        for (int x : v2) {
            cout << x << ' ';
        }
    }
}