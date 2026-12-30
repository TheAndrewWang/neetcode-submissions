class Solution {
public:
    int countSubstrings(string s) {
        int ans = 0;
        
        vector<vector<int>> dp(s.size(), vector<int>(s.size(), 0));

        for (int i = 0; i < s.size(); i++) {
            dp[i][i] = 1;
            ans++;
            if (i < s.size() - 1 && s[i] == s[i+1]) {
                dp[i][i+1] = 1;
                ans++;
            }
        }

        int n = s.size();
        for (int len = 3; len <= n; len++) {
            for (int i = 0; i <= n - len; i++) {
                int j = i + len - 1;
                if (s[i] == s[j] && dp[i+1][j-1] == 1) {
                    dp[i][j] = 1;
                    ans++;
                }
            }
        }

        return ans;
    }
};
