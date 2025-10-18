//triangle(martrix)
class Solution {
public:
    int minimumTotal(vector<vector<int>>& t) {
        int n=t.size();
        vector<int>dp(n,0);
        for(int i=0;i<n;i++){
            dp[i]=t[n-1][i];
        }
        for(int i=n-2;i>=0;i--){
            for(int j=0;j<t[i].size();j++){
                dp[j]=min(dp[j],dp[j+1])+t[i][j];
            }
        }
        return dp[0];
    }
};