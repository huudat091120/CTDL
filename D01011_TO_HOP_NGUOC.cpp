#include <bits/stdc++.h>
using namespace std;

int n, k;
int C[25];

void in() {
    for (int i = 1; i <= k; ++i) {
        cout << C[i] << " ";
    }
    cout << '\n';
}

void quayLui(int i) {
    for (int j = n - k + i; j >= C[i - 1] + 1; --j) {
        C[i] = j;
        if (i == k) in();
        else quayLui(i + 1);
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        cin >> n >> k;
        C[0] = 0; 
        quayLui(1);
    }
    return 0;
}

