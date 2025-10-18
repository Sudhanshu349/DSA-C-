//max area of histogram
#include <iostream>
#include <stack>
#include <string>
using namespace std;



int main(){
    string str1="((a+b))";
    string str2="((a+b)+(c+d))";

    cout<<isDuplicate(str1)<<endl;
    cout<<isDuplicate(str2)<<endl;
    return 0;
}