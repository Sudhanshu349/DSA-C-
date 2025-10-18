#include<iostream>
#include<map>
#include<string>
using namespace std;

int main(){
    map<int,string> m;

    m[101]="rahul";
    m[110]="rahul";
    m[131]="rahul";

    for(auto it:m){
        cout<<"key="<<it.first<<","<<"value="<<it.second<<endl;
    }

    return 0;

}