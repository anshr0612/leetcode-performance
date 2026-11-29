class Solution {
public:
    int hIndex(vector<int>& citations) {
        int a=0,b=citations.size()-1,mid=(a+b)/2;
        int ans=0;
        while(a<=b){
        int cites=citations[mid];
        int papers=citations.size()-mid;
        if(papers<=cites){
            ans=papers;
            b=mid-1;
        }else{
            a=mid+1;
        }
        mid=(a+b)/2;
        }
        return ans;
    }
};