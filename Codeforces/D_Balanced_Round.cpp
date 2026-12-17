#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    ll t;
    cin >> t;

    while (t--) {
        ll n, k;
        cin >> n >> k;

        vector<int> vec(n, 0);

        for (ll i = 0; i < n; i++) {
            cin >> vec[i];
        }

        sort(begin(vec), end(vec));

        ll counter = 1;
        ll maxLength = 1;

        for (ll j = 1; j < n; j++) {
            if ((vec[j] - vec[j-1]) <= k) {
                counter++;
            } else {
                counter = 1;
            }
            maxLength = max(maxLength, counter);
        }

        cout << n - maxLength << endl;
    }
}