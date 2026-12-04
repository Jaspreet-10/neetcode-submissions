class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>s(nums.begin(), nums.end());
        int longestStreak = 0, streak = 0;

        for(int i = 0 ; i < nums.size() ; ++i){
            if(s.find(nums[i]-1)==s.end()){
                int number = nums[i];
                streak = 0;
                while(s.find(number)!=s.end()){
                    number+=1;
                    streak+=1;
                }
            }
            longestStreak = max(longestStreak, streak);
        }
        return longestStreak;
    }
};
