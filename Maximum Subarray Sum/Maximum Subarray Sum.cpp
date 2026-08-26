#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;
    cin >> n;
    vector<long long> v(n);
    for (long long i = 0; i < n; i++) cin >> v[i];
    long long sum = v[0];
    long long maxsum = v[0];
    for (long long i = 1; i < n; i++) {
        sum = max(v[i], sum + v[i]);
        maxsum = max(maxsum, sum);
    }
    cout << maxsum;
}