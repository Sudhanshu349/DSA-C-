//baseball game
class Solution {
public:
    int calPoints(vector<string>& ops) {
        vector<int> ans;
        for(int i=0;i<ops.size();i++){
            if(ops[i]=="C"){
                ans.pop_back();
            }else if(ops[i]=="D"){
                int a=2*ans[ans.size()-1];
                ans.push_back(a);
            }else if(ops[i]=="+"){
                int a=ans[ans.size()-1]+ans[ans.size()-2];
                ans.push_back(a);
            }else{
                ans.push_back(stoi(ops[i]));
            }
        }

        int sum=0;
        for(int i=0;i<ans.size();i++){
            sum+=ans[i];
        }
        return sum;
    }
};