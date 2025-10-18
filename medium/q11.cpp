//sum of square number
class Solution {
public:
    bool judgeSquareSum(int c) {
        if(c<0) return false;//edge case

        long left=0;
        long right=sqrt(c);//square of c

        while(left<=right){
            long sum=left*left+right*right;
            if(sum==c){
                return true;
            }else if(sum<c){
                left++;
            }else{
                right--;
            }
        }
        return false;
    }
};