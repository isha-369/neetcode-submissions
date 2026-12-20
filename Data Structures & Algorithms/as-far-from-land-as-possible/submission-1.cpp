class Solution {
   public:
    int maxDistance(vector<vector<int>>& grid) {
        queue<pair<int, int>> q;
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[i].size(); j++) {
                if (grid[i][j] == 1) {
                    q.push({i, j});
                }
            }
        }
        int n = grid.size();
        if (q.size() == (n * n) || q.size() == 0) return -1;
        int dist = -1;
        int dirs[4][2] = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
        while (!q.empty()) {
            dist++;
            int size = q.size();
            while (size--) {
                pair<int, int> p = q.front();
                int row = p.first;
                int col = p.second;
                q.pop();
                for (int i = 0; i < 4; i++) {
                    int newRow = row + dirs[i][0];
                    int newCol = col + dirs[i][1];
                    if (newRow >= 0 && newRow < grid.size() && newCol >= 0 &&
                        newCol < grid[newRow].size() && grid[newRow][newCol] == 0) {
                        grid[newRow][newCol] = 1;
                        q.push({newRow, newCol});
                    }
                }
            }
        }
        return dist;
    }
};
