class Solution {
public:
    void subset(vector<int>& nums, vector<vector<int>>& res, vector<int>& ans, int idx){
        if(idx==nums.size()){
            res.push_back(ans);
            return;
        }
        ans.push_back(nums[idx]);
        subset(nums,res,ans, idx+1);
        ans.pop_back();
        subset(nums,res,ans, idx+1);

    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> ans;
        subset(nums, res, ans, 0);
        return res;
    }
};
