class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        if(nums.size()<4) return {};
        vector<vector<int>>ans;
        sort(nums.begin(),nums.end());
        int i=0;
        while(i<nums.size()-3)
        {
         int j=i+1;
         while(j<nums.size()-2)
         {
            int k=j+1;
            int l=nums.size()-1;
            long long tar = (long long)target - nums[i] - nums[j];
            while(k<l)
            {
                long long sum = (long long)nums[k] + nums[l];
                if(sum==tar)
                {
                    ans.push_back({nums[i],nums[j],nums[k],nums[l]});
                    while(k<l&&nums[k]==nums[k+1]) k++;
                    while(k<l&&nums[l]==nums[l-1]) l--;
                    k++;
                    l--;
                }
                else if(sum>tar)
                {
                    l--;
                }
                else
                {
                     k++;
                }
            }
            while(j<nums.size()-2&&nums[j]==nums[j+1]) j++;
            j++;
         }
            while(i<nums.size()-3&&nums[i]==nums[i+1]) i++;
            i++;
        }
        return ans;
    }
};