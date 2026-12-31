class Solution {
public:
    bool find132pattern(vector<int>& nums) {
        multiset<int> st(nums.begin(),nums.end());
        int leftMin=INT_MAX;
        for(int j=0;j<nums.size();j++){
            st.erase(st.find(nums[j]));
            auto it=st.upper_bound(leftMin);
            if(it!=st.end()&&*it<nums[j]){
                return true;
            }
            leftMin=min(leftMin,nums[j]);
        }
        return false;
    }
};