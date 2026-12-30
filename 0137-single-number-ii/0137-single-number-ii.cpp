class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int A=0;
        int B=0;
        for(int x:nums){
            B=(B^x)&(~A);
            A=(A^x)&(~B);
        }
        return B;
    }
};