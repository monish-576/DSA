class Solution {
public:
    int findLongestChain(vector<vector<int>>& pairs) {
        sort(pairs.begin(),pairs.end());
        int i=1;
        int first=pairs[0][0];
        int second=pairs[0][1];
        int ans=1;
        while(i<pairs.size())
        {
             if(second>pairs[i][1])
             {
                first=pairs[i][0];
                second=pairs[i][1];
             }
             else if(second<pairs[i][0])
             {
                ans++;
                first=pairs[i][0];
                second=pairs[i][1];
             }
             i++;
        }
        return ans;
    }
};