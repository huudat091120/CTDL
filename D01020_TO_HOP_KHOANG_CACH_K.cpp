#include<bits/stdc++.h>

using namespace std;

int C[25],n,k,dem=0;

void in (){
	dem++;
	if((dem-1) % k ==0){
		for(int i=1;i<=k;i++) cout<<C[i]<< " ";
		cout<<'\n';
	}
}

void quayLui(int i){
	for(int j = C[i-1]+1;j<=n-k+i;j++){
		C[i] = j;
		if(i==k) in();
		else quayLui(i+1);
	}
}

int main(){
	cin>>n>>k;
	C[0] = 0;
	quayLui(1);
	return 0;
}
