class Solution {
public:
    bool isPalindrome(string s) {
        int start = 0, end = s.size()-1;
        while(start<=end){
            while(start<s.size() and !isalnum(s[start])) ++start;
            while(end>=0 and !isalnum(s[end])) --end;
            if(tolower(s[start])!=tolower(s[end])) return false;
            ++start, --end;
        }
        return true;
    }
};
