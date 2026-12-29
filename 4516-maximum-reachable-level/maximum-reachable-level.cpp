class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int max=x;
        int fr=0;
        int sr=0;

        while(max<70 && t-fr>=fastRate){
            fr+=fastRate;
            max++;
        }
        while(max>=70 && max<100 && t-sr-fr>=slowRate){
            sr+=slowRate;
            max++;
        }
        return max;
        
        
    }
};