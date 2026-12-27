class Solution {
public:
    vector<int> dp;
    bool dfs(int index,string& s,unordered_set<string> dict){
        if(index==s.size()) return true;
        if(dp[index]!=-1) return dp[index];
        string temp="";
        for(int j=index;j<s.size();j++){
            temp+=s[j];
            if(dict.count(temp)){
                if(dfs(j+1,s,dict)){
                    return dp[index]=1;
                }
            }
        }

        return dp[index]=0;

    }
    bool wordBreak(string s, vector<string>& wordDict) {
        dp.assign(s.size(),-1);
        unordered_set<string> dict(wordDict.begin(),wordDict.end());
        return dfs(0,s,dict);
    }
};