class Solution {
public:
    int helper(int index, int n, string&s, vector<int>&dp){
        if(index>=n) return 1;
        if(dp[index]!=-1) return dp[index];

        int oneWay = 0, twoWays = 0;
        if(s[index]!='0'){
            oneWay = helper(index+1, n, s, dp);
            if(index+1<n and stoi(s.substr(index, 2))<=26){
                twoWays = helper(index+2, n, s, dp);
            }
        }
        return dp[index] = oneWay + twoWays;
    }
    int numDecodings(string s) {
        int n = s.size();
        vector<int>dp(n, -1);
        return helper(0, n, s, dp);
    }
};
