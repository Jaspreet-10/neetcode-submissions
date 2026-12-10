class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int i = 0, j = nums.size()-1, left = 1, right = 1, maxi = INT_MIN;
        while(i<nums.size() and j>=0){
            left*=nums[i];
            right*=nums[j];
            maxi = max(maxi, max(left, right));
            if(left == 0) left = 1;
            if(right == 0) right = 1;
            ++i, --j;
        }
        return maxi;
    }
};
