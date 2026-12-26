class Solution {
public:
    vector<vector<string>> result;

    bool isPalindrome(string& s, int left, int right) {
        while(left < right) {
            if(s[left] != s[right])
                return false;

            left++;
            right--;
        }
        return true;
    }

    void soln(string& s, int index, vector<string>& temp) {
        if(index == s.size()) {
            result.push_back(temp);
            return;
        }

        for(int i = index; i < s.size(); i++) {

            if(!isPalindrome(s, index, i))
                continue;

            // Take current substring
            temp.push_back(s.substr(index, i-index+1));

            // Explore remaining string
            soln(s, i+1, temp);

            // Backtrack
            temp.pop_back();
        }
    }

    vector<vector<string>> partition(string s) {
        vector<string> temp;
        soln(s, 0, temp);
        return result;
    }
};