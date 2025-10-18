//max area on histogram
#include <iostream>
#include <stack>
#include <vector>
using namespace std;

void maxAreaHistogram(vector<int> height) {
    int n = height.size();
    vector<int> nsl(n); // Next Smaller to Left
    vector<int> nsr(n); // Next Smaller to Right
    stack<int> s;

    // Find Next Smaller to Left
    for (int i = 0; i < n; i++) {
        while (!s.empty() && height[s.top()] >= height[i]) {
            s.pop();
        }
        if (s.empty()) {
    nsl[i] = -1;
} else {
    nsl[i] = s.top();
}

        s.push(i);
    }

    while (!s.empty()) {
        s.pop();
    }

    // Find Next Smaller to Right
    for (int i = n - 1; i >= 0; i--) {
        while (!s.empty() && height[s.top()] >= height[i]) {
            s.pop();
        }
        if (s.empty()) {
    nsr[i] = n;
} else {
    nsr[i] = s.top();
}

        s.push(i);
    }

    // Calculate maximum area
    int maxArea = 0;
    for (int i = 0; i < n; i++) {
        int width = nsr[i] - nsl[i] - 1;
        int area = height[i] * width;
        maxArea = max(maxArea, area);
    }

    cout << "Max area of histogram: " << maxArea << endl;
}

int main() {
    vector<int> height = {2, 1, 5, 6, 2, 3};
    maxAreaHistogram(height);
    return 0;
}
