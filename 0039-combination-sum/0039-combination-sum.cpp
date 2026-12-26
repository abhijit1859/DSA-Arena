class Solution {
public:
    vector<vector<int>> result;
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> temp;
        comb(candidates,target,temp,0);
        return result;
    }
    void comb(vector<int>& candidates, int target,vector<int>& temp,int index){
        if(index>=candidates.size()||target<0) return;
        if(target==0){
            result.push_back(temp);
            return;
        }
        temp.push_back(candidates[index]);
        comb(candidates,target-candidates[index],temp,index);
        temp.pop_back();
        comb(candidates,target,temp,index+1);
    }

};