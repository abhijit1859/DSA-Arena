class Solution {
public:
    int subarrayBitwiseORs(vector<int>& arr) {
        unordered_set<int> prev;
        unordered_set<int> ans;
        for(int x:arr){
            unordered_set<int> curr;
            curr.insert(x);;
            for(int val:prev){
                curr.insert(x|val);
            }

            for(int val:curr){
                ans.insert(val);
            }
            prev=curr;
        }
        return ans.size();
    }
};