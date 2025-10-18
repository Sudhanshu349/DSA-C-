//longest consecutive number
class Solution{
public:
    int longestConsecutive(vector<int> &nums){
        unordered_set<int>set(nums.begin(),nums.end());
        int count=0;
        for(int num:nums){
            if(!set.count(num-1)){
                int dummy=1;
                int curr=num+1;
                while(set.count(curr)){
                    dummy++;
                    curr++;
                }
                count=max(dummy,count);
            }
        }
        return count;
    }
};