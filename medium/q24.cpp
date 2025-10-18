class Solution {
public:
    int maxArea(int h, int w, vector<int>& hc, vector<int>& vc) {
        sort(hc.begin(), hc.end());
        sort(vc.begin(), vc.end());
        
        vector<int> vd, hd;
        
        // Include initial edge differences
        vd.push_back(vc[0]);
        hd.push_back(hc[0]);
        
        for (int i = 0; i < vc.size() - 1; i++) {
            vd.push_back(vc[i + 1] - vc[i]);
        }
        
        for (int i = 0; i < hc.size() - 1; i++) {
            hd.push_back(hc[i + 1] - hc[i]);
        }
        
        // Include final edge differences
        vd.push_back(w - vc.back());
        hd.push_back(h - hc.back());
        
        int m = 1e9 + 7;
        long long l = *max_element(vd.begin(), vd.end());
        long long b = *max_element(hd.begin(), hd.end());
        
        return (l * b) % m;
    }
};
