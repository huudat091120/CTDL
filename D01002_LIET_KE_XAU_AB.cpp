#include <bits/stdc++.h>

using namespace std;

int n;
char b[20];

void in(){
	bool checkA = false;
	bool checkB = false;
	for(int i=1;i<=n;i++){
		if(b[i] == 'A') checkA = true;
		if(b[i] == 'B') checkB = true;
	}
	if( checkA && checkB){
		for(int i=1;i<=n;i++){
			cout << b[i];
		}
		cout<< endl;
	}
}

void quayLui(int i){
	char arr[2] = {'A','B'};
	for (int j =0; j<=1;j++){
		b[i] = arr[j];
		if(i == n) in();
		else quayLui(i+1);
	}
}

int main(){
	cin >> n;
	quayLui(1);
}
