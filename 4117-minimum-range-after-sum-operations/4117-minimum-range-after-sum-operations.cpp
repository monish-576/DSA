class Solution {
public:
    int minRange(int a, int b, int c) {
        int mini=min({a,b,c});
        int maxi=max({a,b,c});
        int flag;
        if(maxi==a)
        {
            if(b>=c) flag=b;
            else flag=c;
        }
        else if(maxi==b)
        {
            if(a>=c) flag=a;
            else flag=c;
        }
        else
        {
            if(a>=b) flag=a;
            else flag=b;
        }
        if(maxi<=flag+mini) return maxi-mini;
        return flag;
    }
};