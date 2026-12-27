class Solution {
public:
    int helper(int index, int n, vector<int>&nums, int target, 
    map<pair<int, int>, int>&m){
        if(target == 0 and index == n) return 1;
        if(index>=n) return 0;
        if(m.find({index, target})!=m.end()) return m[{index, target}];
        int add = helper(index+1, n, nums, target+nums[index], m);
        int subtract = helper(index+1, n, nums, target-nums[index], m);
        return m[{index, target}] = add + subtract;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        map<pair<int, int>, int>m;
        return helper(0, n, nums, target, m);
    }
};
