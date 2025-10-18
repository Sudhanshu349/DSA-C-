//push at bottom
#include<iostream>
#include<stack>
#include<string> 
using namespace std;

void pushAtBottom(stack<int> &s,int val){
    if(s.empty()){
        s.push(val);//push at top=push at bottom
        return;
    }

    int temp=s.top();
    s.pop();
    pushAtBottom(s,val);
    s.push(temp);
}


int main(){
    stack<int> s;

    s.push(3);
    s.push(2);
    s.push(1);

    pushAtBottom(s,90);
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;
    
    
    return 0;

}