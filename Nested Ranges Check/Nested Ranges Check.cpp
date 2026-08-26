#include <bits/stdc++.h>
using namespace std;
bool contains(pair<long long, long long> a, pair<long long, long long> b) {
    if (b.first>=a.first && b.second<=a.second) return true;
    return false;
}
int main() {
    long long n;
    vector <pair<long long, long long>> ranges;
    cin>>n;
    vector <int> contain(n, 0), contained(n, 0);
    for (long long i=0; i<n; i++) {
        long long a, b;
        cin>>a>>b;
        ranges.push_back({a, b});
    }
    for (long long i=0; i<n; i++) {
        for (long long j=i+1; j<n; j++) {
            if (contains(ranges[i], ranges[j])) {
                contain[i]=1;
                contained[j]=1;
            }
            else if (contains(ranges[j], ranges[i])) {
                contain[j]=1;
                contained[i]=1;
            }
        }
    }
    for (long long x: contain) cout<<x<<' ';
    cout<<'\n';
    for (long long x: contained) cout<<x<<' ';
}