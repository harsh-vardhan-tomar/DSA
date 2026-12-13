class Solution {
    void parenthesis(int index,vector<string> &ans, string &temp, int countOfopening, int countOfclosing, int n){
        if(index==2*n){
            ans.push_back(temp);
            return;
        }
        if(countOfopening<n){
            temp.push_back('(');
            parenthesis(index+1,ans,temp,countOfopening+1,countOfclosing,n);
            temp.pop_back();
        }
        if(countOfclosing<countOfopening){
            temp.push_back(')');
            parenthesis(index+1,ans,temp,countOfopening,countOfclosing+1,n);
            temp.pop_back();
        }
    }
public:
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string temp;
        parenthesis(0,ans,temp,0,0,n);
        return ans;
    }
};