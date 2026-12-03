class Solution {
    int directions[4][2] = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};

public:

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int area = 0;
        for (int r = 0; r < grid.size(); ++r) {
            for (int c = 0; c < grid[0].size(); ++c) {
                if (grid[r][c] == 1) {
                    area = max(area, dfs(grid, r, c));
                }
            }
        }

        return area;
    }

    int dfs(vector<vector<int>>& grid, int r, int c) {
        if (r < 0 || r >= grid.size() || c < 0 || c >= grid[0].size() || grid[r][c] == 0) {
            return 0;
        }

        grid[r][c] = 0;
        int area = 1;
        for (auto [r_change, c_change] : directions) {
            int new_r = r + r_change;
            int new_c = c + c_change;

            area += dfs(grid, new_r, new_c);
        }

        return area;
    }

};
