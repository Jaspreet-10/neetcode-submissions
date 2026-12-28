class Solution {
public:
    int ladderLength(string beginWord, string endWord, 
    vector<string>& wordList){
        unordered_set<string>st(wordList.begin(), wordList.end());
        queue<pair<string, int>>q;
        int count = 0;
        q.push({beginWord, 1});
        if(st.find(beginWord)!=st.end()) st.erase(beginWord);
        while(!q.empty()){
            string word = q.front().first;
            count = q.front().second;
            q.pop();
            for(int i = 0 ; i < word.size() ; ++i){
                string temp = word;
                for(char ch = 'a' ; ch<='z' ; ++ch){
                    temp[i] = ch;
                    if(st.find(temp)!=st.end()){
                        if(endWord == temp) return count+1;
                        q.push({temp, count+1});
                        st.erase(temp);
                    }
                }
            }
        }
        return 0;
    }
};
