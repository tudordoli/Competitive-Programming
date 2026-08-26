#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    const long long MOD = 1000000007;
    long long n;
    cin >> n;
    map<long long, long long> freq;
    for (long long i = 0; i < n; i++) {
        long long x;
        cin >> x;
        freq[x]++;
    }
    long long ans = 1;
    for (auto p : freq) {
        ans = ans * (p.second + 1) % MOD;
    }
    ans = (ans - 1 + MOD) % MOD;
    cout << ans;
}