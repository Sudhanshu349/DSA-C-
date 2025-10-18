//reducing dishes
class Solution {
public:
    int maxSatisfaction(vector<int>& satisfaction) {
        sort(satisfaction.rbegin(), satisfaction.rend());
        int total = 0, curr = 0;
        for (int s : satisfaction) {
            if (curr + s > 0) {
                curr += s;
                total += curr;
            } else {
                break;
            }
        }
        return total;
    }
};
