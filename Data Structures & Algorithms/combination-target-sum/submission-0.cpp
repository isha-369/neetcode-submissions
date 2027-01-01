class Solution {
public:
    void comb(vector<int>& nums, int target, int &sum, vector<vector<int>>& res, vector<int>& ans, int& index){
        if(index>nums.size()) return;
        if(sum==target){
            res.push_back(ans);
            return;
        }
        if(sum>target) {
            return;
        }
        for(int i=index;i<nums.size();i++){
            sum+=nums[i];
            ans.push_back(nums[i]);
            comb(nums, target, sum, res, ans, i);
            ans.pop_back();
            sum-=nums[i];
        }
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        int sum=0;
        vector<vector<int>> res;
        vector<int> ans;
        int index=0;
        comb(nums, target, sum, res,ans, index);
        return res;
    }
};
