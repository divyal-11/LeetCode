class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = nums.size();
        int cnt = 0;

        map<int,int>mp;
        for(int i=0; i<n; i++){
            if(mp.find(nums[i]) != mp.end()) cnt++;
            mp[nums[i]] = i;
        }
        return cnt;
    }
};