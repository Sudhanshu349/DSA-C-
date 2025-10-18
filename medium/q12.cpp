//equal rows and equal columns in matrix 
class Solution {
public:

    vector<vector<int>> transpose(vector<vector<int>> &matrix){
        vector<vector<int>> result(matrix[0].size(),vector<int>(matrix.size()));
        for(int i=0;i<matrix[0].size();i++){
            for(int j=0;j<matrix.size()j++){
                result[i][j]=matrix[j][i];
            }
        }
        return result;
    }


    int equalPairs(vector<vector<int>>& grid) {
        int n=grid.size();
        vector<vector<int>> g;
        g=transpose(grid);
        int c=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i]==g[j]){
                    c++
                }
            }
            return c;
        }
    }
};