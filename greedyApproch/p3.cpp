#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


bool compare(pair<double, int> p1, pair<double, int> p2) {
    return p1.first > p2.first; // Descending order based on ratio
}

int fractionalKnapsack(vector<int> val, vector<int> wt, int W) {
    int n = val.size();
    vector<pair<double, int>> ratio(n); // Pair(ratio, index)

    // Calculate value-to-weight ratio for each item
    for (int i = 0; i < n; i++) {
        double r = val[i] / (double)wt[i];
        ratio[i] = make_pair(r, i);
    }

    // Sort items by ratio in descending order
    sort(ratio.begin(), ratio.end(), compare);

    int ans = 0; // To store the maximum value
    for (int i = 0; i < n; i++) {
        int idx = ratio[i].second; // Index of the item

        if (wt[idx] <= W) { // If the entire weight can be taken
            ans += val[idx];
            W -= wt[idx];
        } else { // Take the fractional part
            ans += ratio[i].first * W;
            W = 0;
            break;
        }
    }

    cout << "Max value = " << ans << endl;
    return ans;
}

int main() {
    vector<int> val = {60, 100, 120};
    vector<int> wt = {10, 20, 30};
    int W = 50;

    fractionalKnapsack(val, wt, W);

    return 0;
}
