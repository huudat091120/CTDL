#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    int step = 1;
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }
        
        if (swapped) {
            cout << "Buoc " << step << ": ";
            for (int k = 0; k < n; k++) {
                cout << arr[k];
                if (k < n - 1) cout << " ";
            }
            cout << endl;
            step++;
        }
    }
    
    return 0;
}
