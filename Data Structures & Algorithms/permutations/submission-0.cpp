class Solution {
   public:
    void per(vector<int>& nums, vector<int>& ans, vector<vector<int>>& res, unordered_set<int>& s) {
        if (ans.size() == nums.size()) {
            res.push_back(ans);
            return;
        }
        for(int i=0;i<nums.size();i++){
            if(s.find(nums[i])!=s.end()) continue;
            ans.push_back(nums[i]);
            s.insert(nums[i]);
            per(nums, ans, res,s);
            ans.pop_back();
            s.erase(nums[i]);
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> ans;
        unordered_set<int> s;
        per(nums, ans, res, s);
        return res;
    }
};
