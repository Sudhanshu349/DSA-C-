//remove element
class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        for(int i=0;i<nums.size();i++){
            if(nums[i]==val){
                nums.erase(nums.begin()+i);//erase is a internal c++ function
                i--;
            }
        }
        return nums.size();
    }
};