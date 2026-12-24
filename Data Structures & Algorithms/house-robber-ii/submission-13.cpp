class Solution {
public:
     int helper(int index, int n, vector<int>&cost, vector<int>&dp){
        if(index>=n) return 0;
        if(dp[index]!=-1) return dp[index];
        int oneWay = cost[index] + helper(index+2, n, cost, dp);
        int twoWays = helper(index+1, n, cost, dp);
        return dp[index] = max(oneWay, twoWays);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];
        vector<int>dp1(n, -1);
        vector<int>dp2(n, -1);
        return max(helper(0, n-1, nums, dp1), helper(1, n, nums, dp2));
    }
};
