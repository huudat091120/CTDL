#include <bits/stdc++.h>

using namespace std;

int n, b[25];

void in(){
	int t = 0;
	for(int i =1;i<=n;i++) t+=b[i];
	if(t%2 == 0){
		for(int i=1;i<=n;i++){
		 cout << b[i] << " ";
		}
		cout << endl;
	}
}

void quayLui(int i){
	for(int j=0;j<=1;j++){
		b[i] = j;
		if(i==n) in();
		else quayLui(i+1);
	}
}

int main(){
	cin >> n;
	quayLui(1);
}
