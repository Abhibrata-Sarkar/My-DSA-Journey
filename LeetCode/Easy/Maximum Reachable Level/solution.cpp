class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(x < 70){
            if(t >= fastRate){
                x++;
                t -= fastRate;
            }
            else return x;
        }

        while(t >= slowRate){
            x++;
             t -= slowRate;
        }

        if(x >= 100) return 100;
        return x;
    }
};