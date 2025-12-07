#include <bits/stdc++.h>

using namespace std;

int n,k;
int c[20],a[20];

void in() {
    for (int i = 1; i <= k; ++i) {
        cout << a[c[i] - 1] << " ";
    }
    cout << "\n";
}

void quayLui(int i) {
	for(int j=c[i-1]+1;j<=n-k+i;j++){
		c[i] = j;
		if(i==k) in();
		else quayLui(i+1);
	}
}

int main(){
	int t;
	cin >> t;
	while(t--){
		cin >> n >> k;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		sort(a, a + n);
		c[0] = 0;
		quayLui(1);
		
	}
	return 0;
}
