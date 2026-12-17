#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    int t;
    cin >> t;

    while (t--) {
        ll n, q;
        cin >> n >> q;

        vector<ll> vec(n);
        for (int i = 0; i < n; i++) {
            cin >> vec[i];
        }

        vector<ll> prefixSum(n+1, 0);
        for (int i = 1; i <= n; i++) {
            prefixSum[i] = prefixSum[i-1] + vec[i-1];

        }

        for (int j = 0; j < q; j++) {
            ll l, r, k;
            cin >> l >> r >> k;

            ll sumToRemove = prefixSum[r] - prefixSum[l-1];
            ll sumToAdd    = (r - l + 1) * k;
            ll totalSum    = prefixSum[n] + sumToAdd - sumToRemove;

            if (totalSum % 2 == 1) {
                cout << "YES" << endl;
            } else {
                cout << "NO" << endl;
            }
        }
    }
    return 0;
}