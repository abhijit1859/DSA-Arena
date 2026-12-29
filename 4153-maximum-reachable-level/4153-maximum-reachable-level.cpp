class Solution {
public:
//x->level fastRate-if level<70 slowRtae if level>=70
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(x<70&&t>=fastRate){
            x++;
            t-=fastRate;

        }
        while(x>=70&&x<100&&t>=slowRate){
            x++;
            t-=slowRate;
        }
        return x;
    }
};