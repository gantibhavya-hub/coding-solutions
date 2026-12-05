class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int a=numAdults;
        int c=numChildren+1;
        int time=0;
        while(c>0)
        {
            int childcandies=8;
            int adultcandies=4;
            if(c<8)
            {
                adultcandies+=(8-c);
            }
            if(a<4)
            {
                childcandies+=(4-a);
            }
            int childserved=min(c,childcandies);
            int adultserved=min(a,adultcandies);
            c-=childserved;
            a-=adultserved;
            if(c==0)
            {
                return time;
            }
            time+=5;
        }
        return time;
    }
};