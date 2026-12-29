class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n=nums.size();
        int index=-1,s1=0,s2=0;
        for(int i=0;i<n;i++){
            s1=s2=0;
            for(int j=0;j<i;j++){
                s1+=nums[j];
            }
            for(int k=i+1;k<n;k++){
                s2+=nums[k];
            }
            if(s1==s2){
                index=i;
                break;
            }
        }
        return index;
    }
};