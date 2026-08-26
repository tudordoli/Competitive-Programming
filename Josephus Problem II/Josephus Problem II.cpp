#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n, ok=1, k;
    set <long long> st;
    vector<long long> v;
    cin>>n>>k;
    k=k%n;
    for (long long i=1; i<=n; i++) st.insert(i);
    while (!st.empty()) {
        v.clear();
        for (long long x:st) {
            if (ok%(k+1)==0) {
                cout<<x<<' ';
                v.push_back(x);
            }
            ok++;
        }
        for (long long x: v) st.erase(x);
    }
}