class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>mp;
        for(int x:bulbs){
            mp[x]++;
        }
        vector<int>arr;
        for(auto &x:mp){
            if(x.second%2!=0){
                arr.push_back(x.first);
            }
        }
        sort(arr.begin(),arr.end());
        return arr;
    }
};