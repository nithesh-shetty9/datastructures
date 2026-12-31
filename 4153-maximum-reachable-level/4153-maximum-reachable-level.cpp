class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(x!=100)
        {
            if(x>=70)
            {
                t=t-slowRate;
            }
            else
            {
                t=t-fastRate;
            }
            if(t<0)break;
            x++;
            if(t==0)break;
            
        }
        return x;
    }
};