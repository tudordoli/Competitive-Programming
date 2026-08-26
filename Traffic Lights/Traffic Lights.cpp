#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long length, lights;
    cin>>length>>lights;
    set<long long> street;
    street.insert(0);
    street.insert(length);
    multiset<long long> gaps;
    gaps.insert(length);
    for (long long i=0; i<lights; i++) {
        long long x;
        cin>>x;
        auto right=street.upper_bound(x);
        auto left=prev(right);
        auto rem = gaps.find(*right - *left);
        gaps.erase(rem);
        gaps.insert(x-*left);
        gaps.insert(*right-x);
        street.insert(x);
        cout<<*gaps.rbegin()<<' ';
    }
}