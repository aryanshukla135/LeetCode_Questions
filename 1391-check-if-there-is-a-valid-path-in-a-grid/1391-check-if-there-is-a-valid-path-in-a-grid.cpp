class Solution {
private:
    bool dfs(vector<vector<int>>& grid, int i, int j,
             vector<vector<bool>>& visited,
             vector<vector<vector<int>>>& directions) {

        int n = grid.size();
        int m = grid[0].size();

        if (i == n - 1 && j == m - 1)
            return true;

        visited[i][j] = true;

        for (auto &dir : directions[grid[i][j]]) {

            int new_i = i + dir[0];
            int new_j = j + dir[1];

            if (new_i < 0 || new_i >= n ||
                new_j < 0 || new_j >= m ||
                visited[new_i][new_j]) {
                continue;
            }

            for (auto &backDir : directions[grid[new_i][new_j]]) {

                if (new_i + backDir[0] == i &&
                    new_j + backDir[1] == j) {

                    if (dfs(grid, new_i, new_j, visited, directions))
                        return true;
                }
            }
        }

        return false;
    }

public:
    bool hasValidPath(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        vector<vector<bool>> visited(n, vector<bool>(m, false));

        vector<vector<vector<int>>> directions = {
            {},
            {{0, -1}, {0, 1}},   // 1: Left, Right
            {{-1, 0}, {1, 0}},   // 2: Up, Down
            {{0, -1}, {1, 0}},   // 3: Left, Down
            {{0, 1}, {1, 0}},    // 4: Right, Down
            {{0, -1}, {-1, 0}},  // 5: Left, Up
            {{0, 1}, {-1, 0}}    // 6: Right, Up
        };

        return dfs(grid, 0, 0, visited, directions);
    }
};