class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>>ans;
        int n = nums.size(), i = 0;
        sort(nums.begin(), nums.end());
        while(i<n){
            int j = i+1, k = n-1;
            while(j<k){
            if(nums[i] + nums[j] + nums[k] == 0){
                ans.push_back({nums[i], nums[j], nums[k]});
                ++j, --k;
                while(j<n and nums[j] == nums[j-1])++j;
                while(k>=0 and nums[k] == nums[k+1])--k;
            }
            else if(nums[i] + nums[j] + nums[k] < 0){
                ++j;
            }else{
                --k;
                }
            }
            while(i<n-1 and nums[i] == nums[i+1]) ++i;
            ++i;
        }
        return ans;
    }
};
