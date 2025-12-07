#include <bits/stdc++.h>

using namespace std;

int n,k;
string s;
int c[20], a[20];
long dem=0;

void in(){
	dem++;
	bool same = true;
	for(int i=1;i<=k;i++){
       if(c[i] != a[i]){
       		same = false;
       		break;
	   }
	}
	if(same){
		cout<<dem;
	}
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
	cin>>t;
	while(t--){
		cin>>n>>k;
		for(int i = 1; i<=k;i++){
			cin>>a[i];
		}
		dem = 0;
		c[0] = 0; 
		quayLui(1);
		cout<<endl;
	}
	
}
