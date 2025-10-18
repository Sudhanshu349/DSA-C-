//number of laser beams in a bank
class Solution {
public:
    int numberOfBeams(vector<string>& bank) {
        vector<int> ans;
        for(int i=0;i<bank.size();i++){
            int c=count(bank[i].begin(),bank[i].end(),'1');// to count 1s(count is pre built function)
            if(c!=0){
                ans.push_back(c);
            }
        }
        int sum=0;
        if(ans.size()<=1){
            return 0;
        }
        for(int i=0;i<ans.size()-1;i++){
            sum=sum+ans[i]*ans[i+1];
        }
        return sum;
    }
};