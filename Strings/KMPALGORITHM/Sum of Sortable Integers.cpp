/*
    Company Tags        :   
    GeeksForGeeks Link  :   https://leetcode.com/problems/sum-of-sortable-integers/description/

*/


/******************************************************** C++ ********************************************************/

// Approach : Using KMP
// T.C : O(N*log(N) + N*M), where M is the number of divisors of n
// S.C : O(N)

class Solution {
public:
    void computeLPS(vector<int>& pat, vector<int>& LPS) {
        int M = pat.size();

        LPS[0] = 0;
        int i = 1;
        int length = 0;

        while (i < M) {
            if (pat[i] == pat[length]) {
                length++;
                LPS[i] = length;
                i++;
            } else {
                if (length != 0) {
                    length = LPS[length - 1];
                } else {
                    LPS[i] = 0;
                    i++;
                }
            }
        }
    }

    bool KMPAlgo(vector<int>& pat, vector<int>& txt) {
        int M = pat.size();
        int N = txt.size();

        vector<int> LPS(M, 0);
        computeLPS(pat, LPS);

        int i = 0;
        int j = 0;

        while (i < N) {
            if (pat[j] == txt[i]) {
                i++;
                j++;
            }

            if (j == M) {
                return true;
            } else if (i < N && pat[j] != txt[i]) {
                if (j != 0) {
                    j = LPS[j-1];
                } else {
                    i++;
                }
            }
        }
        return false;
    }

    bool isRotation(vector<int>& vec1, vector<int>& vec2) {
        vector<int> txt = vec2;
        txt.insert(txt.end(), txt.begin(), txt.end());
        return KMPAlgo(vec1, txt);
    }

    int sortableIntegers(vector<int>& nums) {
        int n = nums.size();
        vector<int> sorted = nums;
        sort(nums.begin(), nums.end());

        int result = 0;

        for (int k = 1; k <= n; k++) {
            if (n % k != 0) continue;

            bool valid = true;

            for (int start = 0; start < n; start += k) {
                vector<int> vec1(nums.begin() + start, nums.begin() + start + k);
                vector<int> vec2(sorted.begin() + start, sorted.begin() + start + k);

                if (!isRotation(vec1, vec2)) {
                    valid = false;
                    break;
                }
            }
            if (valid) {
                result += k;
            }
        }
        return result;
    }
};