class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int currMin=nums[0];
        int currMax=nums[0];
        int ans=nums[0];
        for(int i=1;i<nums.size();i++){
            int maxP=max({nums[i],currMax*nums[i],currMin*nums[i]});
            int minP=min({nums[i],currMax*nums[i],currMin*nums[i]});
            currMax=maxP;
            currMin=minP;
            ans=max(ans,currMax);
        }
        return ans;

    }
};