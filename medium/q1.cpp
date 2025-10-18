//merge intervels

class Solution{
public:
    vector<vector<int>> merge(vector<vector<int>> &intervels){
        sort(intervels.begin(),intervels.end());

        vector<vector<int>> merged;
        for(auto intervel:intervels){
            if(merged.empty()||merged.back()[1]<intervel[0]){
                merged.push_back(intervel);
            }else{
                merged.back()[1]=max(merged.back()[1],intervel[1]);
            }
        }
        return merged;
    }
};