class Solution {
private:
    int countInversePyramids(vector<vector<int>> grid) { 
        int m = grid.size();
        int n = grid[0].size();
        int res = 0;

        for (int i = 1; i < m; i++) {
            for (int j = 1; j < n - 1; j++) {
                if (grid[i][j] && grid[i - 1][j]) {
                    grid[i][j] = min({grid[i - 1][j - 1], grid[i - 1][j], grid[i - 1][j + 1]}) + 1;
                    res += grid[i][j] - 1;
                }
            }
        }
        return res;
    }

public:
    int countPyramids(vector<vector<int>>& grid) {
        int res = countInversePyramids(grid);
        reverse(grid.begin(), grid.end());
        res += countInversePyramids(grid);
        return res;
    }
};