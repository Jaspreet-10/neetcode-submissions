class Solution {
public:
     int helper(int index, int n, vector<int>&cost, vector<int>&dp){
        if(index==n) return 0;
        if(index>n) return 10001;
        if(dp[index]!=-1) return dp[index];
        int oneWay = cost[index] + helper(index+1, n, cost, dp);
        int twoWays = cost[index] + helper(index+2, n, cost, dp);
        return dp[index] = min(oneWay, twoWays);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int>dp(n, -1);
        return min(helper(0, n, cost, dp), dp[1]);
    }
};
