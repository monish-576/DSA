class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        for(int i=0;i<bulbs.size();i++)
        {
            if(count(ans.begin(),ans.end(),bulbs[i])>0)
            {
               erase(ans,bulbs[i]);
            }
            else
            ans.push_back(bulbs[i]);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};