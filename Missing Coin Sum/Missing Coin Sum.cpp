#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n, reach=1;
    cin>>n;
    vector<long long> coins(n);
    for (long long i=0; i<n; i++) cin>>coins[i];
    sort(coins.begin(), coins.end());
    for (long long i=0; i<n; i++) {
        if (reach>=coins[i]) {
            reach=reach+coins[i];
        }
        else break;
    }
    cout<<reach;
}