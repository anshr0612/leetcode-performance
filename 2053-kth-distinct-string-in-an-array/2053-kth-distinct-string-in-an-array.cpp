class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;

        for(string x : arr)
            mp[x]++;

        vector<string> ans;

        for(string x : arr) {
            if(mp[x] == 1) {
                ans.push_back(x);
            }
        }

        if(k > ans.size()) return "";

        return ans[k-1];
    }
};