class Solution {
public:
    int secondHighest(string s) {
        int arr[10]={0};
        for(int i=0;i<s.size();i++)
        if(s[i]>='0'&&s[i]<='9') arr[s[i]-'0']++;
        int p=-1,l=0;
        for(int i=9;i>=0;i--)
        {
            if(arr[i]!=0)
            {
               l++;
               if(l==2)
               {
               p=i;
               break;
               }
            }
        }
        return p;
    }
};