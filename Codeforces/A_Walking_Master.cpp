#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    int t;
    cin >> t;

    while (t--) {
        ll srcx, srcy, dstx, dsty;
        cin >> srcx >> srcy >> dstx >> dsty;
        
        ll moves = 0;

        if (srcy > dsty) {
            cout << -1 << endl;
            continue;
        }
        
        moves += (dsty - srcy);
        srcx += moves;

        if (dstx > srcx) {
            cout << -1 << endl;
            continue;
        }
        moves += (srcx - dstx);

        cout << moves << endl;
    }
    return 0;
}