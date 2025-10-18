//reverse an array(without extra space-2 pointer approch)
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

    int start=0,end=n-1;

    while(start<end){
        //swap
        int temp=arr[start];
        arr[start]=arr[end];
        arr[end]=temp;

        start++;
        end--;
    }

    printArr(arr,n);
    
    return 0;

}