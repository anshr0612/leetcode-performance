class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int>mp;
        for(int x:s){
            mp[x]++;
        }
        vector<int>freq;
        for(auto &x:mp){
            freq.push_back(x.second);
        }
        sort(freq.begin(),freq.end());
        int n=freq.size();
        int ans=0;
        for(int i=0;i<n-k;i++){
            ans+=freq[i];
        }
        return ans;
    }
};