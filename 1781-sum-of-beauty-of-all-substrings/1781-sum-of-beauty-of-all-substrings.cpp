class Solution {
public:
    int beautySum(string s) {
        int n=s.size();
        int ans=0;
        for(int i=0;i<n;i++){
            map<char,int> freq;
            for(int j=i;j<n;j++){
                freq[s[j]]++;
                int least=INT_MAX;
                int most=INT_MIN;
                for(auto it:freq){
                    least=min(least,it.second);
                    most=max(most,it.second);
                }
                ans+=most-least;
            }
        }
        return ans;
    }
};