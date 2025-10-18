//Determine if Two Strings Are Close
class Solution {
public:
    bool closeStrings(string s1, string s2) {
        if(s1.size()!=s2.size()){
            return false;
        }
        vector<int>a(26,0);
        vector<int>b(26,0);
        for(int i=0;i<s1.size();i++){
            a[s1[i]-'a']++;
        }
        for(int i=0;i<s2.size();i++){
            b[s2[i]-'a']++;
        }

        for(int i=0;i<26;i++){
            if(a[i]==0 && b[i]!=0|| (a[i]!=0 && b[i]==0)){
                return false;
            }
        }
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        return (a==b);
    }
};