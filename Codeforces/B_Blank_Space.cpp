#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> vec(n);
        for (int i = 0; i < n; i++) {
            cin >> vec[i];
        }

        int count = 0;
        int maxCount = 0;

        for (int num : vec) {
            if (num == 0) {
                count++;
            } else {
                count = 0;
            }
            maxCount = max(maxCount, count);
        }
        cout << maxCount << endl;
    }
}