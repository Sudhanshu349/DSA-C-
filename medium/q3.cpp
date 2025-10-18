//string to integer
#include<iostream>
#include<string>
using namespace std;

class Solution{
public:
    int myAtoi(string s){
        int i=0,ans=0,sign=1;
        while(i<s.length() && s[i]==' ')i++;
        if(i==s.length())return 0;//blank spaces
        if(s[i]=='-'){
            sign=-1;
            i++;
        }else if(s[i]=='+'){
            i++;
        }
        while(i<s.length() && isdigit(s[i])){
            int number=s[i]-'0';
            i++;
            if(ans > INT_MAX/10 ||(ans==INT_MAX/10 && number > INT_MAX % 10)){
                if(sign==-1) return INT_MIN;
                else return INT_MAX;
            }
            ans=ans*10+number;
        }
        return sign*ans;
    }
};

int main(){
    Solution s;
    string s1="  42hehe";
    cout << "Input:" << s1 <<endl;
    cout<< "Output" << s.myAtoi(s1)<<endl;
    cout << endl;
}