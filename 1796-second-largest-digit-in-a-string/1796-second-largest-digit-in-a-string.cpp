class Solution {
public:
    int secondHighest(string s) {
        unordered_set<int>a;
        for(char x:s){
            if(x>='0' && x<='9'){
                a.insert(x-'0');
            }
        }
        int firstmax=-1,secondmax=-1;
        for(int x:a){
            if(firstmax<x){
                secondmax=firstmax;
                firstmax=x;
            }else if(secondmax<x){
                secondmax=x;
            }
        }
        return secondmax;
    }
};