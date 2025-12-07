#include <bits/stdc++.h>
using namespace std;
typedef set<string>::iterator It;

int n, k;
int C[20];
string s[20];
set<string> res;

void in() {
    string tmp = "";
    for (int i = 1; i <= k; ++i) {
        tmp += s[ C[i] ];
    }
    res.insert(tmp);
}

void quaylui(int i) {
    for (int j = C[i - 1] + 1; j <= n - k + i; ++j) {
        C[i] = j;
        if (i == k) in();
        else quaylui(i + 1);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n;
    for (int i = 1; i <= n; ++i) cin >> s[i];

    for (k = 1; k <= n; ++k) {
        C[0] = 0;
        quaylui(1);
    }

    for (It it = res.begin(); it != res.end(); ++it) {
        cout << *it << '\n';
    }

    return 0;
}

