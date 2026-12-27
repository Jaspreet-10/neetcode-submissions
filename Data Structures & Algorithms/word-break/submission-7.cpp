class Solution {
public:
    int helper(int index, int n, string &s, unordered_set<string>&st,
    vector<int>&dp){
        if(index>=n) return true;
        if(dp[index]!=-1) return dp[index];
        string str = "";
        for(int i = index ; i < n ; ++i){
            str+=s[i];
            if(st.find(str)!=st.end()){
                if(helper(i+1, n, s, st, dp)) return dp[index] =  true;
            }
        }
        return dp[index] = false;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string>st(wordDict.begin(), wordDict.end());
        int n = s.size();
        vector<int>dp(n, -1);
        return helper(0, n, s, st, dp);
    }
};
