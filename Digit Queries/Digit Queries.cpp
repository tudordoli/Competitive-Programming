#include <bits/stdc++.h>
using namespace std;
int main() {
    long long q, k;
    cin>>q;
    for (int i=0; i<q; i++) {
        cin>>k;
        long long p = 9;
        long long count = 1;
        long long start=1;
        while (k-p*count>0) {
            k=k-p*count;
            count++;
            start=start*10;
            p=p*10;
        }
        long long index = k - 1;
        long long number = start + index / count;
        int digit = index % count;
        string s = to_string(number);
        cout << s[digit] << '\n';
    }

}