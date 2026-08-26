#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n, a, b;
    cin>>n;
    vector<pair<long long, long long>> arrivals(n);
    for (long long i=0; i<n; i++) {
        cin>>a>>b;
        arrivals[i]={a, b};
    }
    sort(arrivals.begin(), arrivals.end());
    priority_queue<long long, vector<long long>, greater<long long>> pq;
    long long ans = 0;
    for (auto p : arrivals) {
        long long arrive = p.first;
        long long leave = p.second;
        while (!pq.empty() && pq.top() < arrive) {
            pq.pop();
        }
        pq.push(leave);
        ans = max(ans, (long long)pq.size());
    }
    cout<<ans;
}