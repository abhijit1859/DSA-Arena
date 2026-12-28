class Solution {
public:
    string frequencySort(string s) {
        int n = s.size();
        unordered_map<char, int> mp;
        for (char c : s) {
            mp[c]++;
        }
        vector<vector<char>> bucket(n + 1);

        for (auto [ch, freq] : mp) {
            bucket[freq].push_back(ch);
        }

        string ans = "";

        for (int i = n; i >= 1; i--) {
            for (char ch : bucket[i]) {
                ans.append(i, ch);
            }
        }

        return ans;
    }
};