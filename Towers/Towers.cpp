#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n, first, x;
    multiset <long long> s;
    cin>>n;
    cin>>first;
    s.insert(first);
    for (long long i=1; i<n; i++) {
        cin>>x;
        if (s.upper_bound(x)!=s.end()) {
            auto it=s.upper_bound(x);
            s.erase(it);
        }
        s.insert(x);
    }
    cout<<s.size();
}