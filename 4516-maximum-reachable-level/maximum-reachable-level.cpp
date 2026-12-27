class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        if(x<70){
            int fastlevels = min(70 - x, t/fastRate);
            x += fastlevels;
            t -= fastlevels * fastRate;
        }

        if(x>=70 && x<100){
            int slowlevels = min(100 - x, t/slowRate);
            x += slowlevels;
        }

        return x;
    }
};