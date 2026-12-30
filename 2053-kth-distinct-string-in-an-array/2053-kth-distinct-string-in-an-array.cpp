class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        string ans="";
        for(int i=0;i<arr.size();i++)
        {
            mp[arr[i]]++;
        }
        int c=0;
        for(int i=0;i<arr.size();i++)
        {
            if(mp[arr[i]]==1)
            {
                c++;
                if(k==c) 
                {
                    ans=arr[i];
                    break;
                }
            }
        }
        return ans;
    }
};