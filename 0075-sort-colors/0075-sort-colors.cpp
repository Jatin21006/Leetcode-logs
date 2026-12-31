class Solution {
public:
    void sortColors(vector<int>& nums) {
        int Z = 0, O = 0;

        for (int i = 0; i < nums.size(); ++i) {
            if (nums[i] == 0) {
                swap(nums[i], nums[O]);
                swap(nums[O], nums[Z]);
                ++Z;
                ++O;
            } else if (nums[i] == 1) {
                swap(nums[i], nums[O]);
                ++O;
            }
        }
    }
};