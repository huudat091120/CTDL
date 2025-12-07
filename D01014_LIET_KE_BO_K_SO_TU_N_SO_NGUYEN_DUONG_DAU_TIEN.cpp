#include <bits/stdc++.h>
using namespace std;

int n, k;
int B[25];

void in() {
    for (int i = 1; i <= k; ++i) {
        cout << B[i] << " ";
    }
    cout << '\n';
}

void quaylui(int i) {
    int start = (i == 1) ? 1 : B[i - 1];
    for (int v = start; v <= n; ++v) {
        B[i] = v;
        if (i == k) in();
        else quaylui(i + 1);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n >> k;

    quaylui(1);
    return 0;
}

