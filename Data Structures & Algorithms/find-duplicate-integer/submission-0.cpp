class Solution {
   public:
    int findDuplicate(vector<int>& nums) {
        vector<int> vec(nums.size() + 1, 0);
        for (int i = 0; i < nums.size(); i++) {
            vec[nums[i]]++;
        }
        for (int i = 0; i < vec.size(); i++) {
            if (vec[i] > 1) {
                return i;
            }
        }
        return 0;
    }
};
