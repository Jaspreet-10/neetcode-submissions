class Solution {
public:
    int countSubstrings(string s) {
         int n = s.size(), count = 0;
        vector<vector<int>>dp(n+1, vector<int>(n+1, false));
        for(int i = 0 ; i < n ; ++i){
            dp[i][i] = true;
            count+=1;
        }
        
        for(int i = 0 ; i < n-1 ; ++i){
            if(s[i] == s[i+1]){
                dp[i][i+1] = true;
                count+=1;
            }
        }

        for(int i = 2 ; i < n ; ++i){
            for(int j = 0 ; j < n-i ; ++j){
                if(s[j] == s[i+j] and dp[j+1][i+j-1]){
                    dp[j][i+j] = true;
                    count+=1;
                }   
            }
        }

        return count;
    }
};
