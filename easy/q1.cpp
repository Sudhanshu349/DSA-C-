// Kth row of Pascal's triangle
#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    vector<int> getRow(int n){
        vector<int> ans(n+1, 0);
        ans[0] = 1;
        for(int i = 1; i <= n; i++){
            for(int j = i; j > 0; j--){
                ans[j] += ans[j-1];
            }
        }
        return ans;
    }
};

int main(){
    Solution s;
    vector<int> ans = s.getRow(6);
    for(int i : ans) cout << i << " ";
    cout << endl;
    return 0;
}
