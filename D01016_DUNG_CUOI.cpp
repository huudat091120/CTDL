#include<bits/stdc++.h>
using namespace std;
int B[15]={0},n;
string A[15], s[15], m;
void in(){
	if(A[n] == m ){
		for(int i=1;i<=n;i++) cout << A[i] << " ";
    	cout << '\n';
	}
   
}
void quaylui(int i){
    for(int j=1;j<=n;j++){
        if(B[j]==0){
            A[i] = s[j]; B[j] = 1;
            if(i==n) in();
            else quaylui(i+1);
            B[j] = 0;
        }
    }
}
main(){
    cin >> n;
    for(int i=1;i<=n;i++){
    	cin>>s[i];
	}
	sort(s, s+n+1);
	cin>>m;
    quaylui(1);
}
