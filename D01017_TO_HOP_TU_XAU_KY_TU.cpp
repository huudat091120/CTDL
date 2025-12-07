#include <bits/stdc++.h>

using namespace std;

int n,k;
int c[20];
string s;
set<string> kq;

void in(){
	
	string chuoi = "";
	for(int i=1;i<=k;i++){
		chuoi += s[c[i] -1];
	}
	kq.insert(chuoi);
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
		cin >> s >> k;
		n = s.size();
		
		kq.clear();		
		c[0] = 0;
		
		quayLui(1);
		
		for (set<string>::iterator it = kq.begin(); it != kq.end(); ++it) {
            cout << *it << '\n';
        }
	}
	return 0;
}
