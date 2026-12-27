class Solution {
   public:
    void generate(int n, int& close, int& open, vector<string>& res, string& ans) {
        if (ans.size() == 2 * n) {
            res.push_back(ans);
            return;
        }
        if (close > open || (close == n && open == n)) {
            return;
        }
        if (open < n) {
            open++;
            ans += '(';
            generate(n, close, open, res, ans);
            ans = ans.substr(0, ans.length() - 1);
            open--;
        }
        if (close < n) {
            close++;
            ans += ')';
            generate(n, close, open, res, ans);
            ans = ans.substr(0, ans.length() - 1);
            close--;
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> res;
        string ans = "";
        int open = 0;
        int close = 0;
        generate(n, close, open, res, ans);
        return res;
    }
};
