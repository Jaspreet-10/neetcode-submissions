class Solution {
public:
    string minWindow(string s, string t) {
        // if(s == t) return s;
        int required = t.size(), i = 0, j = 0, n = s.size(), mini = INT_MAX, 
        index = 0;
        string str = "";
        vector<int>v(128, 0);
        for(int i = 0 ; i < t.size() ; ++i){
            v[t[i] - 'A']++;
        }

        while(i<n){
            if(required>0){
                if(v[s[i]-'A']>0) --required;
                v[s[i]-'A']--;
                ++i;
            }
            while(j<n and required == 0){
                    v[s[j] - 'A']++;
                    if(v[s[j] - 'A']>0) ++required;
                    if(i-j<mini){
                        mini = i-j;
                        index = j;
                    }
                    ++j;
            }
        }
        return mini == INT_MAX ? "" : s.substr(index, mini);
    }
};
