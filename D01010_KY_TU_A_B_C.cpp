#include <bits/stdc++.h>

using namespace std;

int n;
char b[20];

void in() {
    int demA = 0, demB = 0, demC = 0;
    for (int i = 1; i <= n; ++i) {
        if (b[i] == 'A') demA++;
        else if (b[i] == 'B') demB++;
        else if (b[i] == 'C') demC++;
    }

    if (demA > 0 && demB > 0 && demC > 0 &&
        demA <= demB && demB <= demC) {
        for (int i = 1; i <= n; ++i) cout << b[i];
        cout << '\n';
    }
}

void quayLui(int i){
	char arr[3] = {'A','B','C'};
	for (int j =0; j<=2;j++){
		b[i] = arr[j];
		if(i == n) in();
		else quayLui(i+1);
	}
}

int main(){
	int N;
	cin>>N;
	for(int i=3;i<=N;i++){
		n = i;
		quayLui(1);
	}
}
