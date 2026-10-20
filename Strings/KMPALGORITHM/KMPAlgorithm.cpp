/*
    Company Tags        :   
    GeeksForGeeks Link  :   https://www.geeksforgeeks.org/problems/search-pattern0205/1

*/


/******************************************************** C++ ********************************************************/

// Approach : KMP ALGORITHM
// T.C : O(N + M)
// S.C : O(M)

class Solution {
  public:
    void computeLPS(string& pat, vector<int>& LPS, int M) {
        int length = 0;
        int i = 1;
        
        LPS[0] = 0;
        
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
  
    vector<int> search(string &pat, string &txt) {
        int N = txt.length();
        int M = pat.length();
        
        vector<int> result;
        vector<int> LPS(M, 0);
        
        computeLPS(pat, LPS, M);
        
        int i = 0;
        int j = 0;
        
        while (i < N) {
            if (txt[i] == pat[j]) {
                i++;
                j++;
            }
            
            if (j == M) {
                result.push_back(i - j);
                j = LPS[j-1];
            }
            
            if (txt[i] != pat[j]) {
                if (j != 0) {
                    j = LPS[j-1];
                } else {
                    i++;
                }
            }
        }
        return result;
    }
};