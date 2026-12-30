class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>>v;
        stack<double>st;
        for(int i = 0 ; i < speed.size() ; ++i){
            v.push_back({position[i], speed[i]});
        }
        sort(v.begin(), v.end());
        for(int i = 0 ; i < speed.size() ; ++i){
            double h = (double)((target - v[i].first)/(v[i].second*1.0));
            while(!st.empty() and st.top()<=h) st.pop();
            st.push(h);
        }
        return st.size();
    }
};
