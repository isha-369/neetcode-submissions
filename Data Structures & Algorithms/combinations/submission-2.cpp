class Solution {
   public:
    void comb(int n, int k, vector<vector<int>>& res, vector<int>& ans, int num) {
        if (ans.size() == k) {
            res.push_back(ans);
        }
        for (int i = num; i <= n; i++) {
            ans.push_back(i);
            comb(n,k,res,ans, i+1);
            ans.pop_back();
        }
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> res;
        vector<int> ans;
        // unordered_set<int> s;
        comb(n, k, res, ans, 1);
        return res;
    }
};
