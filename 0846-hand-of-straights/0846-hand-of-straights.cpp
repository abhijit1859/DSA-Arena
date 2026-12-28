class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int grpSize) {
        if(hand.size()%grpSize!=0) return false;
        sort(hand.begin(),hand.end());
        map<int,int> mp;
        for(int num:hand) mp[num]++;
        while(!mp.empty()){
            int start=mp.begin()->first;
            for(int i=start;i<start+grpSize;i++){
                if(mp.find(i)==mp.end()) return false;
                mp[i]--;
                if(mp[i]==0) mp.erase(i);
            }
        }
        return true;


    }
};