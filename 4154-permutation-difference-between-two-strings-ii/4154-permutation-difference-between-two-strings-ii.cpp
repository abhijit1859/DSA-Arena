class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map<char,vector<int>> mp1,mp2;
        for(int i=0;i<s.size();i++){
            mp1[s[i]].push_back(i);
            mp2[t[i]].push_back(i);
        }
        long long ans=0;

        for(auto [ch,indices]:mp1){
            for(int i=0;i<indices.size();i++){
                ans+=abs(indices[i]-mp2[ch][i]);
            }
        }

        return ans;

    }
};