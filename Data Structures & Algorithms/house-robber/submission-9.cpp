class Solution {
public:
     int helper(int index, int n, vector<int>&dp, vector<int>&cost){
        if(index>=n) return 0;
        if(dp[index]!=0) return dp[index];
        int oneWay = cost[index] + helper(index+2, n, dp, cost);
        int twoWays = helper(index+1, n, dp, cost);
        return dp[index] = max(oneWay, twoWays);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int>dp(n, 0);
        return helper(0, n, dp, nums);
    }
};
