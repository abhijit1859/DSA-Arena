class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int win=0;
        for(int i=0;i<k;i++){
            win+=nums[i];
        }
        int maxSum=win;
        for(int i=k;i<nums.size();i++){
            win+=nums[i];
            win-=nums[i-k];
            maxSum=max(win,maxSum);
        }
        return (double)maxSum/k;
    }
};