class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n=nums.size();
        int ans1,ans2;
        int cnt1=0,cnt2=0;
        if(n<2)return nums;
        for(int i=0;i<n;i++){
            if(nums[i]==ans1)cnt1++;
            else if(nums[i]==ans2)cnt2++;
            else if(cnt1==0){
                ans1=nums[i];
                cnt1=1;

            }
            else if(cnt2==0){
                ans2=nums[i];
                cnt2=1;
            }
            else{
                cnt1--;
                cnt2--;
            }

        }
        int freq1=0,freq2=0;
        for(auto num:nums){
            if(cnt1>0 && num==ans1)freq1++;
            else if (cnt2>0 && num==ans2 && ans1!=ans2)freq2++;
        }
        vector<int> ans;
        if(freq1>n/3)ans.push_back(ans1);
        if(freq2>n/3)ans.push_back(ans2);
        return ans;
    }
};