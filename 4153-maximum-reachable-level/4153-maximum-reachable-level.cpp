class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int time=0;
        auto reqTime=[&]() {
           return x<70?time+fastRate:time+slowRate;
        };
        while(x<100 and reqTime()<=t) {
            time=reqTime();
            x++;
        }
        return x;
    }
};