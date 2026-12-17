class Solution {
public:
    int twoEggDrop(int n) {
        int i=1,j=n;
        int ans=n;
        while(i<=j)
        {
            int mid=i+(j-i)/2;
            if(mid*(mid+1)>=2*n)
            {
                ans=mid;
                j=mid-1;
            }
            else
            {
                i=mid+1;
            }
        }
        return ans;
    }
};