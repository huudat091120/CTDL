#include<bits/stdc++.h>
using namespace std;
int C[45],n,k,dem;

bool nguyenTo(int n) {
    if (n < 2) return false;
    if (n == 2 || n == 3) return true;
    if (n % 2 == 0) return false;

    int limit = (int)sqrt(n);
    for (int i = 3; i <= limit; i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}

void in(){
	dem++;
	if(nguyenTo(dem)){
		cout<< dem << ": ";
		for(int i=1;i<=k;i++) cout << C[i] << " ";
		cout << '\n';
	}
}

void quaylui(int i){
    for(int j=C[i-1]+1;j<=n-k+i;j++){
        C[i] = j;
        if(i==k) in();
        else quaylui(i+1);
    }
}
main(){
    cin >> n >> k;
    quaylui(1);
}
