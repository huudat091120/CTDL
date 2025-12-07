#include <bits/stdc++.h>
using namespace std;

int C[105][105];

int qhd(const string &s) {
    memset(C, 0, sizeof(C));
    int n = s.length();

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            if (s[i - 1] == s[j - 1] && i != j) {
                C[i][j] = C[i - 1][j - 1] + 1;
            } else {
                C[i][j] = max(C[i - 1][j], C[i][j - 1]);
            }
        }
    }
    return C[n][n];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        int n; 
        string s;
        cin >> n;
        cin >> s;

        cout << qhd(s) << '\n';
    }
    return 0;
}
