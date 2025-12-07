#include <bits/stdc++.h>

using namespace std;

int n;
char b[20];
int len;
string kq[1<<12];

void in(){
	string tam = "";
	for(int i=1;i<=n;i++){
		tam  += b[i];
	}
	kq[len] = tam;
	len++;
}

void quayLui(int i){
	char arr[2] = {'6','8'};
	for (int j =0; j<=1;j++){
		b[i] = arr[j];
		if(i == n) in();
		else quayLui(i+1);
	}
}

int main(){
	int t;
	cin >> t;
	while(t--){
		len=0;
			
		cin >> n;
		
		quayLui(1);

		cout << len << endl;
		for(int i =0;i<len;i++){
			cout<<kq[i]<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

