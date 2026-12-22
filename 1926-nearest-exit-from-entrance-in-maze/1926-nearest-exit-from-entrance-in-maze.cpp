class Solution {
    vector<pair<int, int>> dir = {{-1, 0}, {1, 0}, {0, 1}, {0, -1}};
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        int m = maze.size(), n = maze[0].size();
        int r = entrance[0], c = entrance[1];
        vector<vector<int>> distance(m, vector(n, INT_MAX));
        queue<pair<int, int>> q;
        q.emplace(r, c);
        distance[r][c] = 0;
        while(!q.empty()) {
            auto [x, y] = q.front();
            q.pop();
            int d = distance[x][y];
            if((x == 0 || y == 0 || x == m - 1 || y == n - 1) && !(x == r && y == c)) return d;
            for(auto [dx, dy] : dir) {
                int ddx = x + dx, ddy = y + dy;
                if(ddx < 0 || ddx >= m || ddy < 0 || ddy >= n) continue;
                if(maze[ddx][ddy] == '+') continue;
                if(distance[ddx][ddy] > d + 1) {
                    distance[ddx][ddy] = d + 1;
                    q.emplace(ddx, ddy);
                }
            }            
        }
        return -1;
    }
};