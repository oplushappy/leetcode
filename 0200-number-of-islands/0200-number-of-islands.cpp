class Solution {
    vector<pair<int, int>> dirs = {{-1, 0}, {1, 0}, {0, 1}, {0, -1}};
public:
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size(), n = grid[0].size();
        auto dfs = [&](auto &self, int x, int y)->void {
            for(auto [dx, dy] : dirs) {
                int ddx = x + dx, ddy = y + dy;
                if(ddx < 0 || ddx >= m || ddy < 0 || ddy >= n) continue;
                if(grid[ddx][ddy] != '1') continue;
                grid[ddx][ddy] = '2';
                self(self, ddx, ddy);
            }
        };
        int ans = 0;
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == '1') {
                    grid[i][j] = '2';
                    ans += 1;
                    dfs(dfs, i, j);
                }
            }
        }
        return ans;
    }
};