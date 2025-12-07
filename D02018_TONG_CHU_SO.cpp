#include <bits/stdc++.h>
using namespace std;

const int MAX_A = 100;
const int MAX_B = 10000;
const int INF = 1e9;

int dp[MAX_A + 1][MAX_B + 1];

void build_dp() {
    for (int a = 0; a <= MAX_A; ++a)
        for (int b = 0; b <= MAX_B; ++b)
            dp[a][b] = INF;

    dp[0][0] = 0;

    for (int a = 0; a <= MAX_A; ++a) {
        for (int b = 0; b <= MAX_B; ++b) {
            if (dp[a][b] == INF) continue;
            for (int d = 1; d <= 9; ++d) {
                int na = a + d;
                int nb = b + d * d;
                if (na <= MAX_A && nb <= MAX_B) {
                    dp[na][nb] = min(dp[na][nb], dp[a][b] + 1);
                }
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    build_dp();

    int T;
    cin >> T;
    while (T--) {
        int A, B;
        cin >> A >> B;

        if (A > MAX_A || B > MAX_B || dp[A][B] == INF) {
            cout << -1 << "\n";
            continue;
        }

        int len = dp[A][B];
        int a = A, b = B;
        string ans;

        while (len > 0) {
            bool ok = false;
            for (int d = 1; d <= 9; ++d) {
                int na = a - d;
                int nb = b - d * d;
                if (na < 0 || nb < 0) continue;
                if (dp[na][nb] == len - 1) {
                    ans.push_back(char('0' + d));
                    a = na;
                    b = nb;
                    --len;
                    ok = true;
                    break;
                }
            }
            if (!ok) break;
        }

        if (ans.empty())
            cout << -1 << "\n";
        else
            cout << ans << "\n";
    }

    return 0;
}

