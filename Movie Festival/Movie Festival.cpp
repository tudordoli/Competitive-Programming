#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;
    cin >> n;
    vector<pair<long long, long long>> movies;
    for (long long i = 0; i < n; i++) {
        long long start, end;
        cin >> start >> end;
        movies.push_back({start, end});
    }
    sort(movies.begin(), movies.end(), [](auto a, auto b) {
        return a.second < b.second;
    });
    long long ans = 0;
    long long last_end = 0;
    for (auto movie : movies) {
        if (movie.first >= last_end) {
            ans++;
            last_end = movie.second;
        }
    }
    cout << ans;
}