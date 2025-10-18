//valid stack sequence
class Solution(){
public:
    bool validateStackSequences(vector<int>& pushed,vector<int> popped){
        stack<int>st;
        int n=pushed.size();//the stack 
        int j=0;//the expected output
        for(int i=0;i<n;i++){
            while(!st.empty() && popped[j]==st.top()){
                st.pop();
                j++;
            }//1st pop
            st.push(pushed[i]);//new number
        }
        while(!st.empty() && popped[j]==st.top()){
            st.pop();
            j++;
        }
        return st.empty() && j==n;
    }
}