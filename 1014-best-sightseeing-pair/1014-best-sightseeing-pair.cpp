class Solution {
public:
    int maxScoreSightseeingPair(vector<int>& values) {
        int maxLeft=values[0];
        int ans=INT_MIN;
        for(int j=1;j<values.size();j++){
            ans=max(ans,maxLeft+values[j]-j);
            maxLeft=max(maxLeft,values[j]+j);

        }
        return ans;
    }
};