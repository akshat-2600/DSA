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

        int i = 0;
        int j = n-1;
        int length = n;

        while (i < j && s[i] != s[j]) {
            length -= 2;
            i++;
            j--;
        }
        cout << length << endl;
    }
    return 0;
}
    
