class Solution {
public:
    int mostHouses(vector<int>& nums, int cap){
        int n=nums.size();
        if(n==1)return (nums[0]<=cap);
        vector<int> dp(n);
        dp[0]=(nums[0]>cap)?0:1;
        dp[1]=(nums[1]>cap)?0+dp[0]:1;
        for(int i=2;i<n;i++){
            if(nums[i]>cap)dp[i]=dp[i-1];
            else dp[i]=1+dp[i-2];
        }
        return dp[n-1];
    }
    int minCapability(vector<int>& nums, int k) {
        int low=*min_element(nums.begin(),nums.end());
        int high=*max_element(nums.begin(),nums.end());
        int ans=high;
        while(low<=high){
            int mid=((high-low)/2)+low;
            int houses=mostHouses(nums,mid);
            if(houses>=k){
                high=mid-1;
                ans=mid;
            }
            else low=mid+1;
        }
        return ans;
        
    }
};