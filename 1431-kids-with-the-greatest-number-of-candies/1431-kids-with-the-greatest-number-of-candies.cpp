class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int max=0;
        for(int i:candies){
            if(max<i){
                max=i;
            }
        }
        vector<bool>a;
        for(int i=0;i<candies.size();i++){
            if(candies[i]+extraCandies>=max){
                a.push_back(true);
            }else{
                a.push_back(false);
            }
        }
        return a;
    }
};