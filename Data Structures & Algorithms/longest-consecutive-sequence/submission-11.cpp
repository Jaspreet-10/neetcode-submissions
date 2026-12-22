class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>st(nums.begin(), nums.end());
        int longestStreak = 0;
        for(int i = 0 ; i < nums.size() ; ++i){
            if(st.find(nums[i]-1)==st.end()){
                int num = nums[i], currentStreak = 0;
                while(st.find(num)!=st.end()){
                    currentStreak+=1;
                    num+=1;
                }
                longestStreak = max(currentStreak, longestStreak);
            }
        }
        return longestStreak;
    }
};
