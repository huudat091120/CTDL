#include<bits/stdc++.h>
using namespace std;

int B[15]={0},n;
char A[15], C[15];

void in(){
    for(int i=1;i<=n;i++) cout << A[i];
    cout << '\n';
}

void quaylui(int i){
    for(int j=1;j<=n;j++){
        if(B[j]==0){
            A[i] = C[j]; B[j] = 1;
            if(i==n) in();
            else quaylui(i+1);
            B[j] = 0;
        }
    }
}

main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	
    char c1,c2;
    cin>> c1 >> c2;
    if(c1>c2) swap(c1,c2);
    n=0;
    for(char c = c1; c<=c2;c++){
    	n++;
    	C[n] = c;
	}
    quaylui(1);
}
