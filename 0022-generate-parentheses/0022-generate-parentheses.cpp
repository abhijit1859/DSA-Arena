class Solution {
public:
    vector<string> answer;
    void genParen(string s,int open,int close){
        if(open==0&&close==0){
            answer.push_back(s);
            return;
        }
        //take
        if(open>0){
            genParen(s+"(",open-1,close);
        }
        //skip
        if(close>open){
            genParen(s+")",open,close-1);
        }
    }
    vector<string> generateParenthesis(int n) {
        genParen("",n,n);
        return answer;
    }
};