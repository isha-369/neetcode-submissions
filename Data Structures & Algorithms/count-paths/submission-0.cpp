class Solution {
   public:
    int uniquePaths(int m, int n) {
        vector<vector<int>> vec(m, vector<int>(n, 0));
        for (int i = m - 1; i >= 0; i--) {
            for (int j = n - 1; j >= 0; j--) {
                if (j + 1 >= n || i + 1 >= m) {
                    vec[i][j] = 1;
                } else {
                    if (i + 1 < m && j + 1 < n) {
                        vec[i][j] = vec[i + 1][j] + vec[i][j + 1];
                    }
                }
            }
        }
        return vec[0][0];
    }
};
