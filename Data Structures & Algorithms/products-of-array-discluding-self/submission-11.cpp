class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int>prefix(n, 1);
        vector<int>out(n, 1);
        int pref = nums[0];
        for(int i = 1 ; i < n ; ++i){
            prefix[i] = pref;
            pref = pref*nums[i];
        }

        out[n-1] = prefix[n-1];
        int post = nums[n-1];
        for(int i = n-2 ; i>=0 ; --i){
            out[i] = post;
            post = post*nums[i];
        }

        for(int i = 0 ; i < n-1 ; ++i){
            out[i] = out[i]*prefix[i];
        }

        return out;
    }
};
