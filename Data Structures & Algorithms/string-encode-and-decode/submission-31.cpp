class Solution {
public:

    string encode(vector<string>& strs) {
        string str = "";
        for(int i = 0 ; i < strs.size() ; ++i){
            str = str+to_string(strs[i].size()) + "#" + strs[i];
        }
        return str;
    }

    vector<string> decode(string s) {
        vector<string>ans;
        int i = 0;
        while(i<s.size()){
            int count = 0;
            while(s[i]!='#'){
                count = count*10 + s[i] - '0';
                ++i;
            }
            ans.push_back(s.substr(i+1, count));
            i+=count+1;
        }
        return ans;
    }
};
