#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n, m, k, count = 0;
    cin >> n >> m >> k;
    vector<long long> applicants(n), apartments(m);
    for (long long i = 0; i < n; i++) cin >> applicants[i];
    for (long long i = 0; i < m; i++) cin >> apartments[i];
    sort(apartments.begin(), apartments.end());
    sort(applicants.begin(), applicants.end());
    long long i = 0, j = 0;
    while (i < n && j < m) {
        if (applicants[i] < apartments[j] - k) {
            i++;
        }
        else if (applicants[i] > apartments[j] + k) {
            j++;
        }
        else {
            i++;
            j++;
            count++;
        }
    }
    cout << count;
}