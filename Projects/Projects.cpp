#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n, maxe=0;
    vector<pair<long long, long long>> projects;
    vector<long long> money;
    cin>>n;
    for (long long i=0; i<n; i++) {
        long long a, b, m;
        cin>>a>>b>>m;
        maxe=max(maxe,b);
        projects.push_back({a, b});
        money.push_back(m);
    }
    vector<long long> dp(maxe+1, 0);
    reverse(projects.begin(),projects.end());
    for (auto p:projects) {
        for (auto i=maxe; i>0; i--) {
            
        }
    }
}