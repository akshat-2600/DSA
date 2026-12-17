#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;
        string s;
        cin >> s;

        long long longestSubstringLength = 1;
        long long currentSubstringLength = 1;

        for (int i = 1; i < n; i++) {
            if (s[i] == s[i-1]) {
                currentSubstringLength++;
            } else {
                longestSubstringLength = max(currentSubstringLength, longestSubstringLength);
                currentSubstringLength = 1;
            }
        }
        longestSubstringLength = max(longestSubstringLength, currentSubstringLength);

        cout << longestSubstringLength + 1 << endl;
    }
    return 0;
}