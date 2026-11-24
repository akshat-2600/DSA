// T.C : O(n)
// S.C : O(n)

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n, x;
        cin >> n >> x;

        vector<long long> points_arr;
        points_arr.push_back(0);

        for (int i = 0; i < n; i++) {
            long long point;
            cin >> point;
            points_arr.push_back(point);
        }
        points_arr.push_back(x);

        n = points_arr.size(); // n + 2 only

        long long maxDistBwPoints = INT_MIN;

        for (int i = 1; i < n; i++) {
            if (i == n-1) {
                maxDistBwPoints = max(maxDistBwPoints, 2 * (points_arr[i] - points_arr[i-1]));
            } else {
                maxDistBwPoints = max(maxDistBwPoints, points_arr[i] - points_arr[i-1]);
            }
        }
        cout << maxDistBwPoints << endl;
    }
    return 0;
}