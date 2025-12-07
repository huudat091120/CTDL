#include <bits/stdc++.h>
using namespace std;

int n, k;
int C[45];
int curSum = 0;

void in() {
    if (curSum % 2 == 0) {
        for (int i = 1; i <= k; ++i) cout << C[i] << ' ';
        cout << '\n';
    }
}

void quaylui(int i) {
    for (int j = C[i-1] + 1; j <= n - k + i; ++j) {
        C[i] = j;
        curSum += j;
        if (i == k) in();
        else quaylui(i + 1);
        curSum -= j;
    }
}

int main() {
    cin >> n >> k;
    C[0] = 0;
    quaylui(1);
    return 0;
}
