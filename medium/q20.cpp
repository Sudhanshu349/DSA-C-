//minimum no of swaps to make string balanced
class Solution {
public:
    int minSwaps(string s) {
        int size=0;
        for(char &ch:s){
            if(ch=='['){
                size++;
            }else if(size==1){
                size--;
            }
        }
        return (size+1)/2;
    }
};