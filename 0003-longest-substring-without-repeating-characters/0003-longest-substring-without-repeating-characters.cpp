class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        int left=0;
        int maxLen=0;
        unordered_map<char, int> mp;
        for (int right = 0; right < n; right++) {
            char ch = s[right];
            mp[ch]++;
            while(mp[ch]>1){
                mp[s[left]]--;
                left++;
            }
            
            
            
            maxLen = max(right - left + 1, maxLen);
        }
        return maxLen;
    }
};