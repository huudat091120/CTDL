#include<bits/stdc++.h>
using namespace std;

int n, dem =0;
char B[25];

void in(){
	dem ++;
	if(dem % 2 != 0){
		cout<<dem<<": ";
		for(int i=1;i<=n;i++) cout<<B[i];
		cout<<'\n';
	}	
}

void quayLui(int i){
	char s[3]={'A','B','C'};
	for(int j=0;j<=2;j++){
		B[i] = s[j];
		if(i == n) in();
		else quayLui(i+1);
	}
}

int main(){
	cin>>n;
	quayLui(1);
	return 0;
}
