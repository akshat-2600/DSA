#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    
    while (t--) {
        int n;
        cin >> n;
        
        frequency_map<int, int> mp;
        
        for (int i = 0; i < n; i++) {
            int num;
            cin >> num;
            mp[num]++;
        }
        
        if (mp.size() >= 3) {
            cout << "NO" << endl;
            continue;
        }
        
        int firstFreq  = mp.begin()->second;
        int secondFreq = mp.rbegin()->second;
        
        if (firstFreq == secondFreq) {
            cout << "YES" << endl;
            continue;
        } else if (n % 2 == 1 && abs(firstFreq - secondFreq) == 1) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}