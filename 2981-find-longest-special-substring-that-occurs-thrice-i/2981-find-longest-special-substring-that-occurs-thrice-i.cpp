class Solution {
public:
    int maximumLength(string s) {
        int ans=0;
        unordered_map<string,int>mp;
        for(int i=0;i<s.size();i++)
        {
            string k="";
            for(int j=i;j<s.size();j++)
            {
                if(s[i]!=s[j]) break;
                k+=s[j];
                mp[k]++;
                if(mp[k]>2) ans=max(ans,j-i+1);
            }
        }
        return ans==0 ? -1:ans;
    }
};