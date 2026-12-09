class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size(), maxLen = 1, index = 0;
        vector<vector<bool>>dp(n, vector<bool>(n, false));
        for(int i = 0 ; i < n ; ++i){
            dp[i][i] = true;
        }

        for(int i = 0 ; i < n-1 ; ++i){
            if(s[i] == s[i+1]){
                dp[i][i+1] = true;
                index = i;
                maxLen = 2;
            }
        }

        for(int i = 2 ; i<n ; ++i){
            for(int j = 0 ; j < n-i ; ++j){
                if(s[j+i] == s[j] and dp[j+1][j+i-1]){
                    dp[j][j+i] = true;
                    index = j;
                    maxLen = i+1;
                }
            }
        }
        return maxLen == 0 ? "" : s.substr(index, maxLen);
    }
};
