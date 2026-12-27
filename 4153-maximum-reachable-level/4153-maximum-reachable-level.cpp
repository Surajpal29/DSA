class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        
        while(t>0){
            if(x<70 && t>=fastRate){
                 x++;
                 t-=fastRate;
            }else if(t>=slowRate){
                x++;
                t-=slowRate;
            }else break;
        }
        return (x>=100)?100:x;
    }
};