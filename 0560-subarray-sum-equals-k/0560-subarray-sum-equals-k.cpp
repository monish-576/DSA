class Solution{
public:
    int subarraySum(vector<int> &nums, int k){
        unordered_map<int,int>mp;
        int ans=0,sum=0;
        mp[0]=1;
        int j=0;
        while(j<nums.size())
        {
            sum+=nums[j];
            if(mp.find(sum-k)!=mp.end()) ans+=mp[sum-k];
            mp[sum]++;
            j++;
        }
        return ans;
    }
};