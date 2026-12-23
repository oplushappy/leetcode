class Solution {
    vector<pair<int, int>> dirs = {{-1, 0}, {1, 0}, {0, 1}, {0, -1}};
public:
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<bool>> visited(m, vector<bool>(n, false));
        queue<pair<int, int>> q;
        auto dfs = [&](auto &self, int x, int y) {
            q.emplace(x, y);
            visited[x][y] = true;
            while(q.size()) {
                auto [x, y] = q.front();
                q.pop();
                for(auto [dx, dy] : dirs) {
                    int ddx = x + dx, ddy = y + dy;
                    if(ddx < 0 || ddx >= m || ddy < 0 || ddy >= n) continue;
                    if(grid[ddx][ddy] == '0') continue;
                    if(visited[ddx][ddy]) continue;
                    q.emplace(ddx, ddy);
                    visited[ddx][ddy] = true;
                }
            }
        };
        int ans = 0;
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == '0') continue;
                if(visited[i][j]) continue;
                ans += 1;
                dfs(dfs, i, j);
            }
        }
        return ans;
    }
};