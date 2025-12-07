#include <bits/stdc++.h>

using namespace std;

int n,k,len;
int c[20];
string s;
string kq[1<<16];

void in(){
	
	string chuoi = "";
	for(int i=1;i<=k;i++){
		chuoi += s[c[i] -1];
	}
	kq[len] = chuoi;
	len++;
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
		cin >> n;
		cin >> s;
		
		sort(s.begin(), s.end());
		
		len = 0;
		c[0] = 0;
		for(k=1; k<=n;k++){
			quayLui(1);
		}
		
		sort(kq,kq+len);
		
		for(int i=0; i<len;i++){
			cout<<kq[i]<<" ";
		}
		cout<< "\n";
	}
	return 0;
}
