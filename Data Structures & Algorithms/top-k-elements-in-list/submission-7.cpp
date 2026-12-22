class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<vector<int>>v(nums.size()+1);
        unordered_map<int, int>m;
        vector<int>ans;
        for(int i = 0 ; i < nums.size() ; ++i){
            m[nums[i]]++;
        }

        for(auto it : m){
           v[it.second].push_back(it.first);
        }

        for(int i = v.size()-1;i>=0;--i){
            for(int j = 0 ; j < v[i].size() ; ++j){
                ans.push_back(v[i][j]);
            }
            if(ans.size() == k) return ans;
        }
        return ans;
    }
};
