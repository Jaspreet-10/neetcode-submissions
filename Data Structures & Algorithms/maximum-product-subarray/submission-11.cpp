class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int leftProd = 1, rightProd = 1, maxi = INT_MIN;
        int i = 0, j = nums.size()-1, n = j;
        while(i<nums.size() and j>=0){
            leftProd = leftProd*nums[i];
            rightProd = rightProd*nums[j];
            maxi = max(maxi, max(leftProd, rightProd));
            if(leftProd == 0) leftProd = 1;
            if(rightProd == 0) rightProd = 1;
            ++i, --j;
        }
        return maxi;
    }
};
