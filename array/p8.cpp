//max subarray
#include <iostream>
using namespace std;

void maxSubarraySum(int *arr, int n) {
    int maxSum;
    for (int start = 0; start < n; start++) {
        for (int end = start; end < n; end++) {
            int currSum = 0;
            for (int i = start; i <= end; i++) {
                currSum += arr[i];
            }
            cout << currSum << ", ";
            maxSum=max(maxSum,currSum);
        }
        cout << endl;
    }
    cout<<"max subarray sum is=" <<maxSum <<endl;
}

int main() {
    int arr[8] = {2, 4, 6, 8, 10, 12, 14, 16};
    int n = sizeof(arr) / sizeof(int);

    maxSubarraySum(arr, n);  // removed `cout <<` since function returns void

    return 0;
}
