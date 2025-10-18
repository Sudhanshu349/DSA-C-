//cheak if string can break another string
class Solution {
public:
    bool checkIfCanBreak(string s1, string s2) {
        int n=s1.size();
        sort(s1.begin(),s1.end());
        sort(s2.begin(),s2.end());

        bool s1canbreaks2=true;
        bool s2canbreaks1=true;
        for(int i=0;i<n;i++){
            if(s1[i]<s2[i]){
                s1canbreaks2=false;
            }
            if(s2[i]<s1[i]){
                s2canbreaks1=false;
            }
        }
        if(s1canbreaks2 || s2canbreaks1) return true;
            else return false;
    }
};