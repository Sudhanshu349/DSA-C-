#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

bool isPrime(int n) {
    if (n <= 1) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    int root = sqrt(n);
    for (int i = 3; i <= root; i += 2)
        if (n % i == 0) return false;
    return true;
}

int zigzagSum(vector<vector<int>>& mat) {
    int n = mat.size();
    vector<pair<int, int>> path;
    int sum = 0;

    for (int d = 0; d <= 2 * (n - 1); d++) {
        if (d % 2 == 0) {
            for (int i = min(d, n - 1); i >= max(0, d - n + 1); i--) {
                int j = d - i;
                int val = mat[i][j];
                sum += isPrime(val) ? -val : val;
            }
        } else {
            for (int i = max(0, d - n + 1); i <= min(d, n - 1); i++) {
                int j = d - i;
                int val = mat[i][j];
                sum += isPrime(val) ? -val : val;
            }
        }
    }

    return sum;
}

int main() {
    int n;
    cout << "Enter matrix size N: ";
    cin >> n;
    vector<vector<int>> mat(n, vector<int>(n));
    cout << "Enter matrix elements:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> mat[i][j];

    int result = zigzagSum(mat);
    cout << "Final Sum = " << result << endl;

    return 0;
}
