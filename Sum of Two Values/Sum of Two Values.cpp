/*#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    long long target;
    cin >> n >> target;
    unordered_map<long long, long long> mp;
    for (long long i = 0; i < n; i++) {
        long long x;
        cin >> x;
        long long need = target - x;
        if (need>0 && mp.count(need)) {
            cout << mp[need] + 1 << ' ' << i + 1;
            return 0;
        }
        mp[x] = i;
    }
    cout << "IMPOSSIBLE";
}*/
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    long long target;
    cin >> n >> target;
    vector<pair<long long, int>> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i].first;
        v[i].second = i + 1;
    }
    sort(v.begin(), v.end());
    int l = 0, r = n - 1;
    while (l < r) {
        long long sum = v[l].first + v[r].first;
        if (sum == target) {
            cout << v[l].second << ' ' << v[r].second;
            return 0;
        }
        else if (sum < target) {
            l++;
        }
        else {
            r--;
        }
    }
    cout << "IMPOSSIBLE";
}