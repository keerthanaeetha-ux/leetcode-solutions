class Solution {
public:
    void solve(int open,int close,string &str,vector<string>& ans,int &n){
        if(str.length()==2*n){
            ans.push_back(str);
            return;
        }
        if(open<n){
            str.push_back('(');
            solve(open+1,close,str,ans,n);
            str.pop_back();
        }
        if(close<open){
            str.push_back(')');
            solve(open,close+1,str,ans,n);
            str.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string>ans;
        string temp="";
        solve(0,0,temp,ans,n);
        return ans;
        
    }
};