#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    int arr[100];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    cout << "Buoc 0: " << arr[0] << endl;
    
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
        
        cout << "Buoc " << i << ": ";
        for (int k = 0; k <= i; k++) {
            cout << arr[k];
            if (k < i) cout << " ";
        }
        cout << endl;
    }
    
    return 0;
}
