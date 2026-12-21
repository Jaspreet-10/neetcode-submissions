class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int left = 0, right = 1, count = 0, n = intervals.size();
        sort(intervals.begin(), intervals.end());
        while(left<n and right<n){
            if(intervals[right][0]>=intervals[left][1]){
                left = right;
                right+=1;
            }
            else if(intervals[left][1]>intervals[right][1]){
                left = right;
                right+=1;
                count+=1;
            }else{
                right+=1;
                count+=1;
            }
        }
        return count;
    }
};
