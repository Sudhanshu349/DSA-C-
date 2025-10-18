//longest incresing path in matrix
class Solution {
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        if(matrix.empty() || matrix[0].empty()) return 0;

        int row = matrix.size();
        int col = matrix[0].size();
        dp = vector<vector<int>>(row, vector<int>(col, -1));

        int max_path = 0;
        for(int i = 0; i < row; i++) {
            for(int j = 0; j < col; j++) {
                max_path = max(max_path, dfs(matrix, i, j));
            }
        }
        return max_path;
    }
    
private:
    vector<vector<int>> dp;
    vector<vector<int>> dirs = {{-1,0}, {1,0}, {0,-1}, {0,1}};

    int dfs(vector<vector<int>>& matrix, int x, int y) {
        if(dp[x][y] != -1) return dp[x][y];
        
        int row = matrix.size();
        int col = matrix[0].size();
        int max_len = 1;

        for(auto& dir : dirs) {
            int nextX = x + dir[0];
            int nextY = y + dir[1];

            if(nextX >= 0 && nextX < row && nextY >= 0 && nextY < col &&
               matrix[nextX][nextY] > matrix[x][y]) {
                max_len = max(max_len, 1 + dfs(matrix, nextX, nextY));
            }
        }

        dp[x][y] = max_len;
        return max_len;
    }
};
