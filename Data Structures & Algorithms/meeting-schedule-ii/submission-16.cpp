/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        vector<int>s, e;
        int i = 1, j = 0, n = intervals.size(), count = 1;
        if(n == 0) return 0;
        for(int i = 0 ; i < n ; ++i){
            s.push_back(intervals[i].start);
            e.push_back(intervals[i].end);
        }

        sort(s.begin(), s.end());
        sort(e.begin(), e.end());

        while(i<n and j<n){
            if(s[i]<e[j]){
                ++i, ++count;
            }else{
                ++i, ++j;
            }
        }
        return count;
    }
};
