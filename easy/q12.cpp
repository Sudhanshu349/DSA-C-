//toeplitz matrix
class Solution {
public:
    bool isToeplitzMatrix(vector<vector<int>>& matrix) {
        for(int i=1;i<matrix.size();i++){
            for(j=1;j<matrix.size();j++){
                if(matrix[i][j]!=matrix[i-1][j-1]){//traverse the digonal elements
                    return false;
                }
            }
        }
        return true;
    }
};