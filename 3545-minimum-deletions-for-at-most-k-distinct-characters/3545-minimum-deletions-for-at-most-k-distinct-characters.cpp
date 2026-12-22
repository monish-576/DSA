class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int>mp;
        for(int i=0;i<s.size();i++)
        mp[s[i]]++;
        if(mp.size()<=k) return 0;
        else
        {
            int ans=0,c=0;
            priority_queue<int,vector<int>,greater<int>>pq;
            for(auto x:mp) pq.push(x.second); 
            int n=pq.size();
            while(!pq.empty()&&c<n-k)
            {
                ans+=pq.top();
                pq.pop();
                c++;
            }
            return ans;
        }
    }
};