//reverse an array(with extra space)
#include<iostream>
#include<vector>
using namespace std;

void printArr(int *arr,int n){
    for(int i=0;i<n;i++){
        cout << arr[i] <<",";
    }
    cout << endl;
}



int main(){
    int arr[]={2,4,6,8,10,12,14,16};
    int n=sizeof(arr)/sizeof(int);

    int copyArray[n];
    for(int i=0;i<n;i++){
        int j=n-i-1;
        copyArray[i]=arr[j];
    }

    for(int i=0;i<n;i++){
        arr[i]=copyArray[i];
    }

    printArr(arr,n);
    
    return 0;

}