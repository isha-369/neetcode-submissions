class Solution {
   public:
    void comb(int n, int k, vector<vector<int>>& res, vector<int>& ans, unordered_set<int>& s, int num) {
        if (ans.size() == k) {
            res.push_back(ans);
        }
        for (int i = num; i <= n; i++) {
            if (s.find(i) != s.end()) {
                continue;
            }
            ans.push_back(i);
            s.insert(i);
            comb(n,k,res,ans,s, i);
            ans.pop_back();
            s.erase(i);
        }
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> res;
        vector<int> ans;
        unordered_set<int> s;
        comb(n, k, res, ans, s, 1);
        return res;
    }
};