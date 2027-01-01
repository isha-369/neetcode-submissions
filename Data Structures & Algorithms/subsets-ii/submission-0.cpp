class Solution {
   public:
    void subset(vector<vector<int>>& res, vector<int>& ans, int index, vector<int>& nums) {
        if (index >= nums.size()) {
            res.push_back(ans);
            return;
        }
        ans.push_back(nums[index]);
        subset(res, ans, index + 1, nums);
        while (index+1 < nums.size() && nums[index] == nums[index + 1]) {
            index++;
        }
        ans.pop_back();

        subset(res, ans, index + 1, nums);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> ans;
        sort(nums.begin(), nums.end());
        int index = 0;
        subset(res, ans, index, nums);
        return res;
    }
};
