#include <bits/stdc++.h>
using namespace std;

const int MAXN = 10000;
const int INF = 1e9;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> dp(MAXN + 1, INF);
    dp[0] = 0;

    for (int i = 1; i <= MAXN; ++i) {
        for (int j = 1; j * j <= i; ++j) {
            dp[i] = min(dp[i], dp[i - j * j] + 1);
        }
    }

    int T;
    cin >> T;
    while (T--) {
        int N;
        cin >> N;
        cout << dp[N] << "\n";
    }

    return 0;
}

