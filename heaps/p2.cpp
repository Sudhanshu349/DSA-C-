#include<iostream>
#include<queue>
#include<string>
using namespace std;

int main(){
    priority_queue<string,vector<string>,greater<string>> pq;

    pq.push("helloworls");
    pq.push("apnacollege");
    pq.push("sudhanshu");
    pq.push("eureka");

    while(!pq.empty()){
        cout<<"top="<<pq.top()<<endl;
        pq.pop();
    }
    
    return 0;
}