class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxArray=nums[0];
        int currMax=nums[0];
        int n=nums.size();
        for(int i=1;i<n;i++){
            if(nums[i]>currMax+nums[i]){
                currMax=nums[i];
               
            }else{
                currMax+=nums[i];
            }
            maxArray=max(currMax,maxArray);
        }
        return maxArray;
    }

};