class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int cook = 0;
        for(int i=0;i<nums.size();i++)
        cook = cook + nums[i];
        if(cook<target)
        return 0;
        int mini = INT_MAX;
        int l = 0;
        int r = 0;
        int sum = 0;
        int n = nums.size();
        while(r<n){
            sum = sum + nums[r];
            while(sum>=target){
            mini = min(mini,r-l+1);
            sum = sum - nums[l];
            l++;
            }
            if(r<nums.size())
            r++;
        }
        return mini;
    }
};