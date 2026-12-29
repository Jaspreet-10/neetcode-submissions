class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int>dq;
        vector<int>ans;
        int i = 0, temp = k;
        while(i<nums.size()){
            while(!dq.empty() and nums[dq.back()]<nums[i]) dq.pop_back();
            dq.push_back(i);
            --k;
            if(k == 0){
                ans.push_back(nums[dq.front()]);
                ++k;
            }
            if(!dq.empty() and i-dq.front()+1>=temp) dq.pop_front();
            ++i;
        }
        return ans;
    }
};
