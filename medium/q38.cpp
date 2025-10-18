//find good days to rob a bank
class Solution {
public:
    vector<int> goodDaysToRobBank(vector<int>& security, int time) {
        int size = security.size();
        vector<int> pre(size, 0);  // non-increasing before
        vector<int> suf(size, 0);  // non-decreasing after

        // Fill prefix array (days before current that are non-increasing)
        for (int i = 1; i < size; i++) {
            if (security[i] <= security[i - 1]) {
                pre[i] = pre[i - 1] + 1;
            }
        }

        // Fill suffix array (days after current that are non-decreasing)
        for (int i = size - 2; i >= 0; i--) {
            if (security[i] <= security[i + 1]) {
                suf[i] = suf[i + 1] + 1;
            }
        }

        vector<int> result;
        for (int i = time; i < size - time; i++) {
            if (pre[i] >= time && suf[i] >= time) {
                result.push_back(i);
            }
        }

        return result;
    }
};
