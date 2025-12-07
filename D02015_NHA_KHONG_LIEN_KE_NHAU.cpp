#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        int N;
        cin >> N;
        vector<long long> a(N + 1);
        for (int i = 1; i <= N; ++i) cin >> a[i];

        if (N == 0) {
            cout << 0 << "\n";
            continue;
        }
        if (N == 1) {
            cout << a[1] << "\n";
            continue;
        }

        long long prev2 = 0;
        long long prev1 = a[1];

        for (int i = 2; i <= N; ++i) {
            long long cur = max(prev1, prev2 + a[i]);
            prev2 = prev1;
            prev1 = cur;
        }

        cout << prev1 << "\n";
    }

    return 0;
}

