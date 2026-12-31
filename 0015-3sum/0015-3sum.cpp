class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        set<vector<int>> s;

        for(int i = 0; i < n-2; i++){
            if(i > 0 && nums[i] == nums[i-1]) continue;

            int sum = -nums[i];
            int l = i+1;
            int r = n-1;

            while(l < r){
                if(nums[l] + nums[r] > sum)
                    r--;
                else if(nums[l] + nums[r] < sum)
                    l++;
                else{
                    s.insert({nums[i], nums[l], nums[r]});
                    l++;
                    r--;
                }
            }
        }

        return vector<vector<int>>(s.begin(), s.end());
    }
};