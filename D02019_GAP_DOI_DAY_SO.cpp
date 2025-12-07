#include <bits/stdc++.h>
using namespace std;

long long kth(int n, long long k) {
    while (true) {
        long long mid = 1LL << (n - 1); 
        if (k == mid) {
            return n;                   
        } else if (k < mid) {
            n = n - 1;
        } else {
            k = k - mid;
            n = n - 1;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        int N;
        long long K;
        cin >> N >> K;
        cout << kth(N, K) << "\n";
    }

    return 0;
}

