class Solution {
   public:
    string longestPalindrome(string s) {
        vector<vector<int>> dp(s.length(), vector<int>(s.length(), 0));
        int maxi = 0;
        string res = "";
        for (int i = s.length() - 1; i >= 0; i--) {
            for (int j = s.length() - 1; j >= 0; j--) {
                if (i > j) {
                    dp[i][j] = -1;
                } else if (i == j) {
                    dp[i][j] = 1;
                } else if (i + 1 < s.length() && j - 1 >= 0) {
                    if (s[i] == s[j]) {
                        if (j - i <= 2) {
                            dp[i][j] = (j - i + 1);
                        } else if (dp[i + 1][j - 1] != -1) {
                            dp[i][j] = 2 + dp[i + 1][j - 1];
                        } else if (dp[i + 1][j - 1] == -1) {
                            dp[i][j] = -1;
                        }
                    } else {
                        dp[i][j]=-1;
                    }
                }
                if (dp[i][j] > maxi) {
                    maxi = dp[i][j];
                    res = s.substr(i, j - i + 1);
                }
            }
        }
        return res;
    }
};
