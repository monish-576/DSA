class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int>vis(1e5+1,0);
        int v=0,ans=0;
        for(int i=0;i<edges.size();i++)
        {
            if(vis[edges[i][0]]==0) v++;
            vis[edges[i][0]]++;
            if(vis[edges[i][1]]==0) v++;
            vis[edges[i][1]]++;
        }
        for(int i=0;i<vis.size();i++)
        {
            if(vis[i]==v-1)
            {
                ans=i;
                break;
            }
        }
        return ans;
    }
};