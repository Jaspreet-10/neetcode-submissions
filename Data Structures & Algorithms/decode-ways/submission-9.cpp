class Solution {
public:
    int decodeWays(int index, int n, string &s, vector<int>&dp){
        if(index>=n) return 1;
        if(dp[index]!=0) return dp[index];
        int one = 0, two = 0;
        if(s[index]!='0'){
            one = decodeWays(index+1, n, s, dp);
        if(index+1<n and stoi(s.substr(index, 2))<=26){
            two = decodeWays(index+2, n, s, dp);
            }
        }
        return dp[index] = one + two;
    }
    int numDecodings(string s) {
        int n = s.size();
        vector<int>dp(n, 0);
        return decodeWays(0, n, s, dp);
    }
};
