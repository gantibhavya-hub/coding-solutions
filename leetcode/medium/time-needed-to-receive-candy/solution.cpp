class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int count=0;
        int r=numAdults,m=numChildren;
        if(numChildren<8)
        {
            return 0;
        }
        else
        {
            while(m>8){
                m=numChildren-8;
                r=numAdults-4;
                count++;
            }
            return 5*count;
        }
    }
};