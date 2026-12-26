class Solution {
public:
    vector<vector<int>> answer;
    void soln(vector<int>& candidates, int target,int i,vector<int>& temp){
        if(target==0){
            answer.push_back(temp);
            return ;
        };
        if(i>=candidates.size()||target<0) return;
        temp.push_back(candidates[i]);
        soln(candidates,target-candidates[i],i+1,temp);
        temp.pop_back();
        while(i+1<candidates.size()&&candidates[i]==candidates[i+1]){
            i++;
        }
        soln(candidates,target,i+1,temp);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<int> temp;
        soln(candidates,target,0,temp);
        return answer;
    }
};