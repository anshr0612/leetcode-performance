class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int count=0;
        int a=flowerbed.size();
        for(int i=0;i<a;i++){
            if(flowerbed[i]==0){
                bool left=(i==0 || flowerbed[i-1]==0);
                bool right=(i==a-1 || flowerbed[i+1]==0);
                if(left && right){
                    flowerbed[i]=1;
                    count++;
                }
            }
            if(count>=n){
                return true;
            }
        }
        return false;
    }
};