class Solution {
   public:
    int equalSubstring(string s, string t, int maxCost) {
        int i = 0, j = 0;
        int len = 0;
        int diff = maxCost;
        while (i < s.length() && j < t.length()) {
            if (abs(s[j] - t[j]) <= diff) {
                diff -= (abs(s[j] - t[j]));
                len = max(len, (j - i + 1));
                j++;
            } else {
                diff += (abs(s[i] - t[i]));

                i++;
            }
        }
        return len;
    }
};
