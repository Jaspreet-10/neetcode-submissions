class Solution {
public:
    int characterReplacement(string s, int k) {
        int i = 0, j = 0, n = s.size(), maxi = 0, count = 0;
        unordered_map<char, int>m;
        while(i<n and j<n){
            m[s[i]]++;
            count = max(count, m[s[i]]);
            while(j<n and i-j-count+1>k){
                m[s[j]]--;
                ++j;
            }
            maxi = max(maxi, i - j + 1);
            ++i;   
        }
        return maxi;
    }
};
