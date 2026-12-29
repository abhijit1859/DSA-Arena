class Solution {
public:
    long long countSubarrays(vector<int>& nums, int k) {
        unordered_map<int,int> prev;
        long long ans=0;
        for(int x:nums){
            unordered_map<int,int> curr;
            curr[x]++;
            for(auto [val,freq]:prev){
                curr[val&x]+=freq;
            }

            if(curr.count(k)){
                ans+=curr[k];
            }
            prev=curr;
        }
        return ans;
    }
};