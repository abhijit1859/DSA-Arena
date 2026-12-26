class Solution {
public:
    vector<vector<int>> answer;
    void soln(vector<int>& nums,int i,vector<int>& sub){
        if(i>=nums.size()){
            answer.push_back(sub);
            return;
        }
        sub.push_back(nums[i]);
        soln(nums,i+1,sub);
        sub.pop_back();
        soln(nums,i+1,sub);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> temp;
        soln(nums,0,temp);
        return answer;
    }
};