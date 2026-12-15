class Solution {
public:
    vector<int>arr;
    void merge(int low,int mid,int high,vector<pair<int,int>>&nums,vector<int>&arr)
    {
        vector<pair<int,int>>c;
        int i=low,j=mid+1;
        while(i<=mid&&j<=high)
        {
            if(nums[i].first<=nums[j].first)
            {
                 c.push_back(nums[i]);
                 arr[nums[i].second]+=j-(mid+1);
                 i++;
            }
            else
            {
                c.push_back(nums[j]);
                j++;
            }
        }
        while(i<=mid)
        {
            c.push_back(nums[i]);
            arr[nums[i].second]+=j-(mid+1);
            i++;
        }
        while(j<=high)
        {
            c.push_back(nums[j]);
            j++;
        }
        for(int k=0;k<c.size();k++)
        {
            nums[k+low]=c[k];
        }
    }
    void mergesort(int low,int high,vector<pair<int,int>>&nums,vector<int>&arr)
    {
        if(low>=high) return;
        int mid=low+(high-low)/2;
        mergesort(low,mid,nums,arr);
        mergesort(mid+1,high,nums,arr);     
        merge(low,mid,high,nums,arr);
    }
    vector<int> countSmaller(vector<int>& nums) {
        int n=nums.size();
        arr.resize(n,0);
        vector<pair<int,int>>v(n);
        for(int i=0;i<n;i++)
        {
            v[i]={nums[i],i};
        }
        mergesort(0,n-1,v,arr);
        return arr;
    }
};