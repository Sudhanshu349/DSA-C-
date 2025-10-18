//longest consecutive numbers
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()) return 0;

        sort(nums.begin(),nums.end());

        int longest=1;
        int currStreak=1;

        for(int i=1;i<nums.size();i++){
            if(nums[i]==nums[i-1]){
                continue;//elemates duplicates
            }else if(nums[i]==nums[i-1]+1){
                currStreak++;
            }else{
                longest=max(longest,currStreak);
                currStreak=1;
            }
        }
        return max(longest,currStreak);
    }
};