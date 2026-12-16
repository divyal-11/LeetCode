class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n  = nums.size();

        int prevsublen = 0;
        int i = 0;
        int res = 1;

        while(i<n){
            int j = i;

            while(j+1 < n && nums[j] <= nums[j+1]) j++;

            int len = j-i+1;

            //case 1 inc by +1
            res = max(res, min(len+1,n));

            //case 2 explore merging
            if(i >= 2){
                bool changeleft = (nums[i-2] <= nums[i]);
                bool changecurr = (i+1 < n) && (nums[i-1] <=nums[i+1]);

                if(changeleft || changecurr) res = max(res, prevsublen + len);
            }
            
            prevsublen = len;
            i = j+1;


        }
        return res;

    }
};