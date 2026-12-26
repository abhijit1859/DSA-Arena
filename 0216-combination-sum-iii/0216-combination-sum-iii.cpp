class Solution {
public:
    vector<vector<int>> answer;
    void soln(int i,int k,int target,vector<int>& temp){
        if(k==0&&target==0){
            answer.push_back(temp);
            return;
        }
        if(i>9||k==0||target<0) return;
        temp.push_back(i);
        soln(i+1,k-1,target-i,temp);
        temp.pop_back();
        soln(i+1,k,target,temp);
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> temp;
        soln(1,k,n,temp);
        return answer;
    }
};