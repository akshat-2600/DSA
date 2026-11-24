// T.C : O(n)
// S.C : O(1)

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        string s;
        cin >> s;

        int empty = 0;
        int totalEmpty = 0;
        bool consecutiveEmptyCells = false;

        for (int i = 0; i < n; i++) {
            if (s[i] == '.') {
                empty++;
                totalEmpty++;
            } else {
                empty = 0;
            }

            if (empty == 3) {
                consecutiveEmptyCells = true;
                break;
            }
        }
        if (consecutiveEmptyCells) {
            cout << 2 << endl;
        } else {
            cout << totalEmpty << endl;
        }
    }
    return 0;
}