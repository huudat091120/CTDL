#include <bits/stdc++.h>

using namespace std;

int n, dem;
int b[20];

void in(){
	dem++;
	if(dem % 2 == 0){
		cout<<dem<<": ";
		for(int i=1;i<=n;i++){
			cout << b[i];
		}
		cout<<endl;
	}
	
}

void quayLui(int i){
	int arr[3] = {0,1,2};
	for (int j =0; j<=2;j++){
		b[i] = arr[j];
		if(i == n) in();
		else quayLui(i+1);
	}
}

int main(){
	cin >> n;
	quayLui(1);
}
