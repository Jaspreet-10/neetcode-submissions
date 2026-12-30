class Solution {
public:
    bool canJump(vector<int>& nums) {
        int steps = 0, maxi = 0;
        for(int i = 0 ; i < nums.size() ; ++i){
            maxi = max(maxi, i+nums[i]);
            if(i>steps) return false;
            if(i == steps){
                steps = maxi;
                maxi = 0;
            }
        }
        return true;
    }
};
