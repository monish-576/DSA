class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>>ans;
        sort(nums.begin(),nums.end());
        int i=0;
        while(i<nums.size()-1)
        {
            int j=i+1;
            int k=nums.size()-1;
            int target=-nums[i];
            while(j<k)
            {
                if(nums[j]+nums[k]==target)
                {
                    ans.push_back({nums[i],nums[j],nums[k]});
                    while(j<k&&nums[j]==nums[j+1]) j++;
                    while(j<k&&nums[k]==nums[k-1]) k--;
                    j++;
                    k--;
                }
                else if(nums[j]+nums[k]>target)
                {
                    k--;
                }
                else
                {
                     j++;
                }
            }
            while(i<nums.size()-1&&nums[i]==nums[i+1]) i++;
            i++;
        }
        return ans;
    }
};