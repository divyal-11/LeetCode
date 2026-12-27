class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> mp;
        int n = bulbs.size();

        vector<int> ans;

        for(int i:bulbs) mp[i]++;

        for(auto &it : mp){
            if(it.second % 2 != 0){
                ans.push_back(it.first);
            }
        }
        sort(ans.begin(), ans.end());

        return ans;
    }
};