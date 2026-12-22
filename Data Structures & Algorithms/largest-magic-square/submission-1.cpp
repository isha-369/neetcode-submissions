class Solution {
   public:
    bool isMagic(int r, int c, int k, vector<vector<int>>& row, vector<vector<int>>& col,
                 vector<vector<int>>& grid) {
        int target = row[r][c + k - 1] - (c > 0 ? row[r][c - 1] : 0);
        for (int i = 0; i < k; i++) {
            if (row[r + i][c + k - 1] - (c > 0 ? row[r + i][c - 1] : 0) != target) return false;
            if (col[r + k - 1][c + i] - (r > 0 ? col[r - 1][c + i] : 0) != target) return false;
        }
        int diag = 0;
        int antidiag = 0;
        for (int i = 0; i < k; i++) {
            diag += grid[r + i][c + i];
            antidiag += grid[r + i][c + k - 1 - i];
        }
        return diag == target && antidiag == target;
    }
    int largestMagicSquare(vector<vector<int>>& grid) {
        vector<vector<int>> row(grid.size(), vector<int>(grid[0].size(), 0));
        vector<vector<int>> col(grid.size(), vector<int>(grid[0].size(), 0));
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[i].size(); j++) {
                row[i][j] = grid[i][j] + (j > 0 ? row[i][j - 1] : 0);
                col[i][j] = grid[i][j] + (i > 0 ? col[i - 1][j] : 0);
            }
        }
        int mini = min(grid.size(), grid[0].size());
        for (int k = mini; k > 1; k--) {
            for (int r = 0; r + k <= grid.size(); r++) {
                for (int c = 0; c + k <= grid[r].size(); c++) {
                    if (isMagic(r, c, k, row, col, grid)) {
                        return k;
                    }
                }
            }
        }
        return 1;
    }
};
