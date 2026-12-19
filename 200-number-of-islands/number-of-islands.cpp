class Solution {
private:
    void bfs(vector<vector<char>>& grid, vector<vector<int>>& vis, int i, int j,
             int n, int m) {
        vis[i][j] = 1;
        queue<pair<int, int>> q;
        q.push({i, j});
        while (!q.empty()) {
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            int delrow[] = {-1, 0, 1, 0};
            int delcol[] = {0, 1, 0, -1};

            for (int k = 0; k < 4; k++) {
                int currow = row + delrow[k];
                int currcol = col + delcol[k];

                if (currow >= 0 && currow < n && currcol >= 0 && currcol < m &&
                    !vis[currow][currcol] && grid[currow][currcol] == '1') {

                    vis[currow][currcol] = 1;
                    q.push({currow, currcol});
                }
            }
        }
    }

public:
    int numIslands(vector<vector<char>>& grid) {
        if (grid.empty() || grid[0].empty())
            return 0;
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> vis(n, vector<int>(m, 0));
        int total_islands = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == '1' && !vis[i][j]) {
                    total_islands++;
                    bfs(grid, vis, i, j, n, m);
                }
            }
        }
        return total_islands;
    }
};