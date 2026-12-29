class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> dp(cost.size()+1, 0);

        for (int i = 0; i < dp.size(); i++) {
            if (i < 2) {
                dp[i] = 0;
            } else {
                dp[i] = min(dp[i - 2] + cost[i - 2], dp[i - 1] + cost[i - 1]);
            }
        }

        return dp[cost.size()];
    }
};
