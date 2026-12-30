class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int> freq;
        int max_freq=1;
        int ans=nums[0];
        freq[nums[0]]=1;
        for(int i=1;i<n;i++){
            freq[nums[i]]++;
            if(freq[nums[i]]>max_freq){
                ans=nums[i];
                max_freq=freq[nums[i]];
            }
        }
        return ans;

        
    }
};