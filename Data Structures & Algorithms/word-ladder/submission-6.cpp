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
            string temp = word;
            q.pop();
            for(int i = 0 ; i < word.size() ; ++i){
                for(char ch = 'a' ; ch<='z' ; ++ch){
                    word[i] = ch;
                    if(st.find(word)!=st.end()){
                        if(endWord == word) return count+1;
                        q.push({word, count+1});
                        st.erase(word);
                    }
                }
                word = temp;
            }
        }
        return 0;
    }
};
