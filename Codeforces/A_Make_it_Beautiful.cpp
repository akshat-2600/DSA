#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
     
    while (t--) {
        int n;
        cin >> n;

        vector<int> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        sort(arr.begin(), arr.end());
        int maxEle = arr[n-1];
        int minEle = arr[0];

        if (maxEle == minEle) {
            cout << "NO" << endl;
        } else {
            cout << "YES" << endl;
            cout << maxEle << endl;

            for (int i = 0; i < n-1; i++) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
}