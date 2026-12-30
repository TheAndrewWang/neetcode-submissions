class Solution {
public:
    string longestPalindrome(string s) {
        vector<vector<int>> dp(s.size(), vector<int>(s.size(), 0));
        int start = 0;
        int maxLen = 1;
        for (int i = 0; i < s.size(); i++) {
            dp[i][i] = 1;
            if (i < s.size() - 1 && s[i] == s[i + 1]) {
                dp[i][i+1] = 1;
                start = i;
                maxLen = 2;
            }
        }

        int n = s.size();
        for (int len = 3; len <= n; len++) {
            for (int i = 0; i <= n - len; i++){
                int j = i + len - 1;
                if (s[i] == s[j] && dp[i+1][j-1] == 1) {
                    dp[i][j] = 1;
                    if (j - i + 1 > maxLen) {
                        start = i;
                        maxLen = j - i + 1;
                    }
                }
            }
        }

        return s.substr(start, maxLen);

    }
};
