//Maximum Bags With Full Capacity of Rocks
class Solution {
public:
    int maximumBags(vector<int>& c, vector<int>& r, int add) {
        vector<int> diff;
        int count=0;
        int n=r.size()
        for(int i=0;i<n;i++){
            diff.push_back(c[i]-r[i]);
        }
        sort(diff.begin();diff.end());
        for(int i=0;i<n;i++){
            if(diff[i]<=add){
                add=add-diff[i];//bags filled
                count++;
            }
        }
        return count;
    }
};