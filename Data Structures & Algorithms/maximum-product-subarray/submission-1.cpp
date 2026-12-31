class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int currentMax = nums[0];
        int currentMin = nums[0];
        int res = currentMax;

        for (int i = 1; i < nums.size(); i++) {
            int temp = currentMax;
            currentMax = max({nums[i], currentMax*nums[i], currentMin*nums[i]});
            currentMin = min({nums[i], currentMin*nums[i], temp*nums[i]});
            res = max(res, currentMax);
                
        }

        return res;
    }
};
