#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long a[10005];
    for (int i = 0; i < n; ++i)
        cin >> a[i];
    sort(a, a + n);
    long long max2 = max(a[0] * a[1], a[n-1] * a[n-2]);
    long long max3 = max(a[n-1] * a[n-2] * a[n-3], a[n-1] * a[0] * a[1]);
    cout << max(max2, max3);
    return 0;
}

