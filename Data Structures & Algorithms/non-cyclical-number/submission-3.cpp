class Solution {
   public:
    int helper(int n) {
        int ans = 0;
        while (n) {
            int rem = n % 10;
            ans += (rem * rem);
            n = n / 10;
        }
        return ans;
    }
    bool isHappy(int n) {
        int val= helper(n);
        unordered_set<int> s;
        while (val != 1) {
            if(s.find(val)!=s.end()){
                return false;
            }
            s.insert(val);
            val = helper(val);
            if(val==1) return true;
        }
        return val==1;
    }
};
