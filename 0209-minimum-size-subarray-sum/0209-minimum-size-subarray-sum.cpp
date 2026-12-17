class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int minLen = INT_MAX;
        int n = nums.size();
        int sum = 0;
        int left = 0;
        for (int right = 0; right < n; right++) {
            sum += nums[right];
            while (sum >= target) {
                minLen=min(right-left+1,minLen);
                sum-=nums[left];
                left++;
            }
        }
        return minLen==INT_MAX?0:minLen;
    }
};