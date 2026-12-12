class Solution {
public:
    int compress(vector<char>& chars) {
        int n=chars.size();
        if(n==1)return 1;
        int i=0,j=0;
        while(i<n){
            char ch=chars[i];
            int count=0;
            while(i<n && chars[i]==ch){
                count++;
                i++;
            }
            chars[j++]=ch;
            if(count>1){
                string s=to_string(count);
                for(char c:s){
                    chars[j++]=c;
                }
            }
        }
        return j;
    }
};