#include<iostream>
using namespace std;

class Solution{
public:
    string gcdOfString(string str1,string str2){
        if(str1.length()<str2.length()){
            return gcdOfString(str2,str1);
        }else if(!(str1.rfind(str2,0)==0)){
            return "";
        }else if(str2.empty()){
            return str1;
        }else{
            return gcdOfString(str1.substr(str2.length()),str2);
        }
    }
};

int main(){
    Solution s;

    string str1="ABCABC";
    string str2="ABC";
    cout << s.gcdOfString(str1,str2) << endl;

    return 0;
}