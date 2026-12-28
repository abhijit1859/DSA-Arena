class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int> mp;
        for(int x:nums){
            mp[x]++;
        }

        vector<vector<int>> bucket(n+1);

        for(auto [num,count]:mp){
            bucket[count].push_back(num);
        }
        vector<int> ans;
        for(int i=n;i>=1;i--){
            for(int num:bucket[i]){
                ans.push_back(num);
                if(ans.size()==k) return ans;
            }
        }
        return ans;
    }
};