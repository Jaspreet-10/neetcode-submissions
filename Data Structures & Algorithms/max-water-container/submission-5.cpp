class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i = 0, j = heights.size()-1, n = j;
        int pre = 1, post = 1, maxi = 0;
        while(i<=n and j>=0){
            int water = (j-i)*min(heights[i], heights[j]);
            maxi = max(maxi, water);
            if(heights[i]<heights[j]) ++i;
            else --j; 
        }
        return maxi;
    }
};
