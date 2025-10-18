//array pointer
#include<iostream>
#include<vector>
using namespace std;

int main(){
    int arr[]={2,4,6,8,10,12,14,16};
    int n=sizeof(arr)/sizeof(int);

    

    cout<< binSearch(arr,n,12)<<endl;
    
    return 0;

}