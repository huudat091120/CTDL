#include<bits/stdc++.h>
using namespace std;

int B[25],n, dem =0;

bool chinhPhuong(long long x) {
    if (x < 0) return false;
    long long r = (long long)sqrt((long double)x);
    return r * r == x || (r + 1) * (r + 1) == x;
}

bool fibo(int i){
	if(i<0) return false;
	long long v1 = 5*i*i+4;
	long long v2 = 5*i*i-4;
	return chinhPhuong(v1) || chinhPhuong(v2);
}

void in(){
	dem++;
	if(fibo(dem)){
		cout<<dem<<": ";	
		for(int i=1;i<=n;i++) cout<<B[i]<< " ";
		cout<<'\n';
	}
}

void quayLui(int i){
	for(int j=0;j<=1;j++){
		B[i] = j;
		if(i == n) in();
		else quayLui(i+1);
	}
}

int main(){
	cin>>n;
	quayLui(1);
	return 0;
}
