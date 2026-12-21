class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int>mp;
        int n=arr.size();
        for(int x:arr){
            mp[x]++;
        }
        vector<int>a;
        for(auto &s:mp){
            a.push_back(s.second);
        }
        sort(a.begin(),a.end());
        int m=a.size();
        for(int i=1;i<m;i++){
            if(a[i]==a[i-1]){
                return false;
            }
        }
        return true;
    }
};