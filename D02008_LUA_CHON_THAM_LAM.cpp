#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, S;
    cin >> N >> S;

    if ((S == 0 && N > 1) || S > 9 * N) {
        cout << "-1 -1\n";
        return 0;
    }
    if (S == 0 && N == 1) {
        cout << "0 0\n";
        return 0;
    }

    int s = S;
    string mx(N, '0');
    for (int i = 0; i < N; ++i) {
        int d = min(9, s);
        mx[i] = '0' + d;
        s -= d;
    }

    s = S - 1;
    string mn(N, '0');
    for (int i = N - 1; i > 0; --i) {
        int d = min(9, s);
        mn[i] = '0' + d;
        s -= d;
    }
    mn[0] = '0' + 1 + s;

    cout << mn << ' ' << mx << '\n';
    return 0;
}

