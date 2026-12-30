class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans=0;
        int n=nums.size();
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            if(sum<0)sum=0;
            ans=max(ans,sum);
            
        }
        return (ans==0)?*max_element(nums.begin(),nums.end()):ans;
    }
};