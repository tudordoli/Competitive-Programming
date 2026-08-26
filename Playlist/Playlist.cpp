#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n, max_length = 0, start = 0;
    cin >> n;
    vector<long long> play(n);
    map<long long, long long> previous_app;
    for (long long i = 0; i < n; i++) cin >> play[i];
    for (long long i = 0; i < n; i++) {
        if (previous_app.count(play[i])) {
            start = max(start, previous_app[play[i]] + 1);
        }
        previous_app[play[i]] = i;
        max_length = max(max_length, i - start + 1);
    }
    cout << max_length;
}