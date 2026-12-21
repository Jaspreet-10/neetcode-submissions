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
 **/

class Solution {
public:
    bool canAttendMeetings(vector<Interval>& intervals) {
       vector<pair<int, int>>v;
       for(int i = 0 ; i < intervals.size() ; ++i){
            v.push_back({intervals[i].start, intervals[i].end});
       }
       sort(v.begin(), v.end());
       if(v.size() <= 1) return true;
       for(int i = 0 ; i < v.size()-1 ; ++i){
            if(v[i].second>v[i+1].first) return false;
       }
       return true;
    }
};
