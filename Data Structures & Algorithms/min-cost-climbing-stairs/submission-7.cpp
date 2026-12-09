class Solution {
public:
    int helper(int index, int n, vector<int>&dp, vector<int>&cost){
        if(index == n) return 0;
        if(index>n) return 101;
        if(dp[index]!=0) return dp[index];
        int oneWay = cost[index] + helper(index+1, n, dp, cost);
        int twoWays = cost[index] + helper(index+2, n, dp, cost);
        return dp[index] = min(oneWay, twoWays);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int>dp(n, 0);
        return min(helper(0, n, dp, cost), dp[1]);
    }
};
