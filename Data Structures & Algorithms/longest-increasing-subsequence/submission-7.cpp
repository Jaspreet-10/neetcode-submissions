class Solution {
public:
    int helper(int index, int prev, int n, vector<int>&nums, 
    vector<vector<int>>&dp){
        if(index>=n) return 0;
        if(dp[index][prev+1]!=-1) return dp[index][prev+1];
        int consider = 0;
        if(prev == -1 || nums[index]>nums[prev]){
            consider = 1+helper(index+1, index, n, nums, dp);
        }
        int notConsider = helper(index+1, prev, n, nums, dp);
        return dp[index][prev+1] = max(consider, notConsider);
    }
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size(), prev = -1;
        vector<vector<int>>dp(n+1, vector<int>(n+1, -1));
        return helper(0, prev, n, nums, dp);
    }
};
