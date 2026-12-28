class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int a=0,x=0;
        int n=gain.size();
        for(int i=0;i<n;i++){
            x+=gain[i];
            a=max(a,x);
        }
        return a;
    }
};