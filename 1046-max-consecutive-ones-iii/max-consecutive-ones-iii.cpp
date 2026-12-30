class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int maxi = 0;
        int l = 0;
        int r = 0;
        int cnt = 0;
        while(r<nums.size()){
            if(nums[r]==0)
            cnt++;
            while(cnt>k){
                if(nums[l]==0)
                cnt--;
                l++;
            }
            if(cnt<=k)
            maxi = max(maxi,r-l+1);
            if(r<nums.size())
            r++;
        }
        return maxi;
    }
};
/*the idea is to get the longest subarray with atmost k zeros*/