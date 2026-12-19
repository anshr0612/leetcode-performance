class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0;
        for(const string& word:words){
            if(word.size()>s.size()-i)return false;
            for(char c:word){
                if(s[i]!=c)return false;
                ++i;
            }
            if(i==s.size())return true;
        }
        return false;
    }
};