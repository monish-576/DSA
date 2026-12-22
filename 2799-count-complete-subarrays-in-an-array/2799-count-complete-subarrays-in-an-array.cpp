class Solution {
public:
    int countCompleteSubarrays(vector<int>& nums) {
        unordered_map<int,int>mp;
        int ans=0;
        for(int i=0;i<nums.size();i++)
        mp[nums[i]]++;
        for(int i=0;i<nums.size();i++)
        {
            unordered_map<int,int>mp1;
            mp1[nums[i]]++;
            if(mp1.size()==mp.size()) ans++;
            for(int j=i+1;j<nums.size();j++)
            {
                 mp1[nums[j]]++;
                 if(mp1.size()==mp.size()) ans++;
            }
        }
        return ans;
    }
};