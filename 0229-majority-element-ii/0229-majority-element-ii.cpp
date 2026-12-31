class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int> mp;
        for(int x:nums){
            mp[x]++;
        }

        vector<int> ans;

        int occ=nums.size()/3;

        for(auto [num,freq]:mp){
            if(freq>occ) ans.push_back(num);
        }

        return ans;
    }
};