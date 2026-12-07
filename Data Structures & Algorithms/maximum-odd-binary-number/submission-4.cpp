class Solution {
   public:
    string maximumOddBinaryNumber(string s) {
        int ones = 0;
        int zeros = 0;
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == '1') {
                ones++;
            } else {
                zeros++;
            }
        }
        string res = "";
        int last = 0;
        if (ones) {
            last = 1;
            ones--;
        }
        while (ones) {
            res += '1';
            ones--;
        }
        while (zeros) {
            res += '0';
            zeros--;
        }
        if (last) {
            res += '1';
        }
        return res;
    }
};