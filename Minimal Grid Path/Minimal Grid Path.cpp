#include <bits/stdc++.h>
using namespace std;
/*int main() {
    long long n;
    cin>>n;
    vector<string> grid(n);
    vector<vector<string>> dp(n, vector<string>(n,""));
    for (long long i=0; i<n; i++) cin>>grid[i];
    dp[0][0]=string(1,grid[0][0]);
    for (long long i=0; i<n; i++) {
        for (long long j=0; j<n; j++) {
            if (i == 0 && j == 0) continue;
            if (i == 0) dp[i][j] = dp[i][j-1] + grid[i][j];
            else if (j == 0) dp[i][j] = dp[i-1][j] + grid[i][j];
            else dp[i][j] = min(dp[i-1][j], dp[i][j-1]) + grid[i][j];
        }
    }
    cout<<dp[n-1][n-1];
}
int main() {
    long long n, i, j;
    string ans;
    cin>>n;
    vector<string> grid(n);
    for (i=0; i<n; i++) cin>>grid[i];
    ans=grid[0][0];
    i=0;
    j=0;
    while (i<n-1 || j<n-1) {
        if (i==n-1) {
            ans=ans+grid[i][j+1];
            j++;
        }
        else if (j==n-1) {
            ans=ans+grid[i+1][j];
            i++;
        }
        else {
            ans=ans+min(grid[i+1][j], grid[i][j+1]);
            if (grid[i+1][j]<grid[i][j+1]) i++;
            else j++;
        }
    }
    cout<<ans;
}/*
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<string> grid(n);
    for (int i = 0; i < n; i++) cin >> grid[i];

    string ans;
    ans += grid[0][0];

    vector<pair<int,int>> cur, nxt;
    vector<vector<bool>> visited(n, vector<bool>(n, false));

    cur.push_back({0, 0});
    visited[0][0] = true;

    while (!(cur.size() == 1 && cur[0] == make_pair(n-1, n-1))) {

        char best = 127;

        // Find smallest possible next character
        for (auto [i, j] : cur) {
            if (i + 1 < n)
                best = min(best, grid[i+1][j]);

            if (j + 1 < n)
                best = min(best, grid[i][j+1]);
        }

        ans += best;
        nxt.clear();

        // Keep ALL cells that give that smallest character
        for (auto [i, j] : cur) {

            if (i + 1 < n &&
                grid[i+1][j] == best &&
                !visited[i+1][j]) {

                visited[i+1][j] = true;
                nxt.push_back({i+1, j});
            }

            if (j + 1 < n &&
                grid[i][j+1] == best &&
                !visited[i][j+1]) {

                visited[i][j+1] = true;
                nxt.push_back({i, j+1});
            }
        }

        cur = nxt;
    }

    cout << ans;
}*/
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<string> grid(n);
    for (int i = 0; i < n; i++) cin >> grid[i];
    string ans;
    ans += grid[0][0];
    vector<pair<int,int>> cur, nxt;
    vector<vector<bool>> visited(n, vector<bool>(n, false));
    cur.push_back({0, 0});
    visited[0][0] = true;
    while (!(cur.size() == 1 && cur[0] == make_pair(n-1, n-1))) {
        char best = 127;
        for (auto [i, j] : cur) {
            if (i + 1 < n)
                best = min(best, grid[i+1][j]);
            if (j + 1 < n)
                best = min(best, grid[i][j+1]);
        }
        ans += best;
        nxt.clear();
        for (auto [i, j] : cur) {
            if (i + 1 < n &&
                grid[i+1][j] == best &&
                !visited[i+1][j]) {
                visited[i+1][j] = true;
                nxt.push_back({i+1, j});
                }
            if (j + 1 < n &&
                grid[i][j+1] == best &&
                !visited[i][j+1]) {
                visited[i][j+1] = true;
                nxt.push_back({i, j+1});
                }
        }
        cur = nxt;
    }
    cout << ans;
}