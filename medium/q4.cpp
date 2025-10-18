//rotate a matrix
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution{
public:
    void rotate(vector<vector<int>>& matrix){
        int n=matrix.size();
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                swap(matrix[i][j],matrix[j][i]);
            }
        }//traversal completed

    for(int i=0;i<n;i++){
        reverse(matrix[i].begin(),matrix[i].end());
    }
    }
};

//print matrix
void printMatrix(vector<vector<int>>& matrix){
    for(int i=0;i<matrix.size();i++){
        for(int j=0;j<matrix[i].size();j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
}

int main(){
    Solution s;

    vector<vector<int>> input={{1,2,3},{4,5,6},{7,8,9}};
    vector<vector<int>> output={{7,4,1},{8,5,2},{9,6,3}};
    s.rotate(input);
    if(output==input)cout<<"passed"<<endl;
    else cout<<"fail"<<endl;

    return 0;
}