//maxSubarray(kadans algo)
#include <iostream>
using namespace std;

void maxSubarrySum(int *arr,int n){
    int maxSum=INT_MIN;
    int currSum=0;

    for(int i=0;i<n;i++){
        currSum+=arr[i];
        maxSum=max(currSum,maxSum);
        if(currSum<0){
            currSum=0;
        }
    }
    cout <<"max subarray sum="<<maxSum<<endl;
}


int main() {
    int arr[8] = {2, 4, 6, 8, 10, 12, 14, 16};
    int n = sizeof(arr) / sizeof(int);

    maxSubarrySum(arr, n);  // removed `cout <<` since function returns void

    return 0;
}
