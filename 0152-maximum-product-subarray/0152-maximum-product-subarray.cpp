class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        if(n<2)return nums[0];
        vector<int> pos(n,0);
        vector<int> neg(n,0);
        if(nums[0]<0)neg[0]=nums[0];
        else pos[0]=nums[0];
        for(int i=1;i<n;i++){
            if(nums[i]<0){
                pos[i]=max(nums[i]*neg[i-1],nums[i]);
                neg[i]=min(nums[i]*pos[i-1],nums[i]);
            }
            else{
                pos[i]=max(nums[i]*pos[i-1],nums[i]);
                neg[i]=min(nums[i]*neg[i-1],nums[i]);
            }
        }
        return *max_element(pos.begin(),pos.end());
        
    }
};