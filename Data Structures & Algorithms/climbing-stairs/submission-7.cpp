class Solution {
public:
    int helper(int index, int n, vector<int>&dp){
        if(index == n) return 1;
        if(index>n) return 0;
        if(dp[index]!=0) return dp[index];
        int oneWay = helper(index+1, n, dp);
        int twoWays = helper(index+2, n, dp);
        return dp[index] = oneWay + twoWays;
    }
    int climbStairs(int n) {
        vector<int>dp(n, 0);
        return helper(0, n, dp);
    }
};
