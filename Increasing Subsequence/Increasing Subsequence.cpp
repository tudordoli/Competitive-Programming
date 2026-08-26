/*#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    cin>>n;
    vector<long long> numbers(n), dp(n, 1);
    for (long long i=0; i<n; i++) cin>>numbers[i];
    for (long long i=1; i<n; i++) {
        for (long long j=0; j<i; j++) {
            if (numbers[i]>numbers[j]) dp[i]=max(dp[i], dp[j]+1);
        }
    }
    cout<<*max_element(dp.begin(), dp.end());
}*/
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<long long> tails;
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        auto it = lower_bound(tails.begin(), tails.end(), x);
        if (it == tails.end()) tails.push_back(x);
        else *it = x;
    }
    cout << tails.size();
}