#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int T;
    cin>>T;

    while (T--) {
        int N;
        cin >> N;

        vector<double> A(N), B(N);
        for (int i = 0; i < N; ++i) {
            cin >> A[i] >> B[i];
        }

        vector<int> F(N, 1);
        int res = 0;

        for (int i = 0; i < N; ++i) {
            F[i] = 1;
            for (int j = 0; j < i; ++j) {
                if (A[j] < A[i] && B[j] > B[i]) {
                    F[i] = max(F[i], F[j] + 1);
                }
            }
            res = max(res, F[i]);
        }

        cout << res << "\n";
    }

    return 0;
}

