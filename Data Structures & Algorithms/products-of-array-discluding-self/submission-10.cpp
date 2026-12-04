class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int>output(n, 1);
        vector<int>pre(n, 1);
        int pref = nums[0], post = nums[n-1];
        for(int i = 1 ; i < n ; ++i){
            pre[i] = pref;
            pref*=nums[i];
        }
        for(int i = n-2; i>=0 ; --i){
            output[i] = post;
            post*=nums[i];
            
        }

        output[n-1] = pre[n-1];
        for(int i = 1 ; i < n-1 ; ++i){
            output[i] = output[i]*pre[i];
        }

        return output;
    }
};
