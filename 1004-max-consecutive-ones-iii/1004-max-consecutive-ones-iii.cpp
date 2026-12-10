class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int ans=0;;
        int maxFreq=0;
        int zeroes=0;
      
      
        int left=0;
        for(int right=0;right<nums.size();right++){
            if(nums[right]==0) zeroes++;
            while(zeroes>k){
                if(nums[left]==0){
                    zeroes--;
                }
                left++;
            }
            ans=max(ans,right-left+1);
        }

        return ans;
    }
};