class Solution {
public:
    int jump(vector<int>& nums) {
        int steps = 0, maxi = 0, count = 0;
        for(int i = 0 ; i < nums.size() ; ++i){
            maxi = max(maxi, i+nums[i]);
            if(i == nums.size()-1) return count;
            if(i == steps){
                count+=1;
                steps = maxi;
            }
        }
        return count;
    }
};
