//palindrome partitioning II

bool inPalindrome(int i;int j;string &s){
    if(i>=j)return true;
    if(s[i]!=s[j]) return false;
    return inPalindrome(i+1;j-1;s);
}

class Solution {
public:
    int minCut(string str) {
        int n=str.size();
        vector<int> dp(n+1,0);
        dp[n]=0;
        for(int i=n-1;i>=0;i--){
            int mini=INT_MAX;
            for(int k=i;k<n;k++){
                if(inPalindrome(i,k,str)){
                    int x=1+dp[k+1];
                    mini=min(mini,x);
                }
            }
            dp[i]=mini;
        }
        return dp[0]-1;
    }
};