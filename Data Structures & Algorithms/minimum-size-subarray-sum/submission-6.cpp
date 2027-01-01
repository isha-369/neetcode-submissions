class Solution {
   public:
    int minSubArrayLen(int target, vector<int>& nums) {
        vector<int> vec(nums.size(), 0);
        int sum = 0;
        int left = 0, right = 0;
        int len = 0;
        int total =INT_MAX;
        int curr=1;
        while (left < nums.size() && right < nums.size()) {
            if (nums[right] + sum < target) {
                sum += nums[right];
                right++;
            } else {
                len = right - left + 1;
                total = min(total, len);
                sum -= nums[left];
                left++;
            }
        }
        // if(total ==INT_)
        return total == INT_MAX ? 0 : total;
    }
};