#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n, m, customer;
    cin>>n>>m;
    multiset <long long> tickets;
    for (long long i=0; i<n; i++) {
        long long ticket;
        cin>>ticket;
        tickets.insert(ticket);
    }
    for (long long i=0; i<m; i++) {
        cin>>customer;
        auto it=tickets.upper_bound(customer);
        if (it==tickets.begin()) cout<<-1<<'\n';
        else {
            it--;
            cout<<*it<<'\n';
            tickets.erase(it);
        }
    }
}