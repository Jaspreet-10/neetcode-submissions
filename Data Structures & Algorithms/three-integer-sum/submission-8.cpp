class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>>ans;
        sort(nums.begin(), nums.end());
        int i = 0, n = nums.size()-1;
        while(i<=n){
            int j = n, k = i+1;
            while(k<j){
                if(nums[i] + nums[k] + nums[j] == 0){
                    ans.push_back({nums[i], nums[k], nums[j]});
                    ++k, --j;
                    while(k<=n and nums[k] == nums[k-1]) ++k;
                    while(j>=0 and nums[j] == nums[j+1]) --j;
                }
                else if(nums[i] + nums[k] + nums[j] < 0) ++k;
                else --j;
            }
            while(i<n and nums[i] == nums[i+1]) ++i;
            ++i;
        }
        return ans;
    }
};
