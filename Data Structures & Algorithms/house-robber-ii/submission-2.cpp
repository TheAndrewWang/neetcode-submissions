class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size()-2;
        if (n < 0) return nums[0];
        vector<int> dpfirst(nums.size()-1, 0);
        vector<int> dplast(nums.size()-1, 0);
        dpfirst[0] = nums[0];
        dplast[0] = nums[1];

        for (int i = 1; i < dpfirst.size(); i++) {
            if (i == 1) {
                dpfirst[i] = max(nums[0], nums[1]);
            } else {
                dpfirst[i] = max(dpfirst[i-2] + nums[i], dpfirst[i-1]);
            }
        }

        for (int i = 1; i < dplast.size(); i++) {
            if (i == 1) {
                dplast[i] = max(nums[1], nums[2]);
            } else {
                dplast[i] = max(dplast[i-2] + nums[i+1], dplast[i-1]);
            }
        }

        return max(dpfirst[n], dplast[n]);
    }
};
