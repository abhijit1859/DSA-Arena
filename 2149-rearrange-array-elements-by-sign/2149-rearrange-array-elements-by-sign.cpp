class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int pos=0;
        int neg=1;
        int n=nums.size();
        vector<int> soln(n);
        char sign;
        for(int i=0;i<n;i++){
            if(nums[i]>0){
                soln[pos]=nums[i];
                pos+=2;
            }else{
                soln[neg]=nums[i];
                neg+=2;
            }
        }

        return soln;
        
    }
};