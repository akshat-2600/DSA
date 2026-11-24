/*
    Company Tags   :   
    LeetCode Link  :   https://leetcode.com/problems/maximum-subarray-with-equal-products

*/


/******************************************************** C++ ********************************************************/

// Approach : Brute Force - Using lcm, gcd and prod array
// T.C : O(N^2 * log(min(a, b)))
// S.C : O(3*N)

class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n = nums.size();

        vector<long long> gcd_vec;
        vector<long long> prod_vec;
        vector<long long> lcm_vec;

        const long long LIMIT = 25201;  // gcd of 10 numbers

        // Step 1: Store GCD and Product of every subarray
        for(int i = 0; i < n; i++) {
            long long g = nums[i];
            long long p = nums[i];
            long long l = nums[i];

            gcd_vec.push_back(g);
            prod_vec.push_back(p);
            lcm_vec.push_back(l);

            for(int j = i+1; j < n; j++) {
                g = gcd(g, (long long)nums[j]);
                p = min(LIMIT, p * nums[j]);
                l = (l / gcd(l, (long long)nums[j])) * nums[j];

                gcd_vec.push_back(g);
                prod_vec.push_back(p);
                lcm_vec.push_back(l);
            }
        }

        // Step 2: Check every stored subarray
        int maxLen = 0;
        int idx = 0;

        for(int i = 0; i < n; i++) {
            for(int j = i; j < n; j++) {

                long long g = gcd_vec[idx];
                long long p = prod_vec[idx];
                long long l = lcm_vec[idx];

                if(p == l * g) {
                    maxLen = max(maxLen, j - i + 1);
                }

                idx++;
            }
        }

        return maxLen;
    }
};


// Approach : Sliding Window
// T.C : O(N * 4)
// S.C : O(1)

class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n = nums.size();

        int left = 0;
        int maxLen = 2;
        vector<int> used(11, 0);

        for (int right = 0; right < n; right++) {

            while (true) {
                bool conflict = false;

                for (int p = 2; p <= 10; p++) {
                    if (nums[right] % p == 0 && used[p] > 0) {
                        conflict = true;
                        break;
                    }
                }
                if (!conflict) {
                    break;
                }

                for (int p = 2; p <= 10; p++) {
                    if (nums[left] % p == 0) {
                        used[p]--;
                    }
                }
                left++;
            }
            for (int p = 2; p <= 10; p++) {
                if (nums[right] % p == 0) {
                    used[p]++;
                }
            }
            maxLen = max(maxLen, right - left + 1);
        }
        return maxLen;
    }
};