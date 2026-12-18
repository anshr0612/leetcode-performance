class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        int m=nums2.size();
        unordered_map<int,int>mp1;
        unordered_map<int,int>mp2;
        vector<int>a;
        vector<int>b;
        vector<vector<int>>ans;
        for(int x:nums1){
            mp1[x]++;
        }
        for(int x:nums2){
            mp2[x]++;
        }
        for(auto &x:mp1){
            if(mp2.find(x.first)==mp2.end()){
                a.push_back(x.first);
            }
        }
        for(auto &x:mp2){
            if(mp1.find(x.first)==mp1.end()){
                b.push_back(x.first);
            }
        }
        ans.push_back(a);
        ans.push_back(b);
        return ans;
    }
};