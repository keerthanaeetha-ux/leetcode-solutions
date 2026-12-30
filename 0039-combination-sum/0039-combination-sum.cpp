class Solution {
public:
    void solve(vector<int>&candidates,int idx,int curr_sum,int target,vector<int>temp,vector<vector<int>>&ans){
        if(curr_sum==target){
            ans.push_back(temp);
            return;}
            if(idx==candidates.size()||curr_sum>target)return;
        temp.push_back(candidates[idx]);
        solve(candidates,idx,curr_sum+candidates[idx],target,temp,ans);
        temp.pop_back();
        solve(candidates,idx+1,curr_sum,target,temp,ans);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>>ans;
        vector<int>temp;
        solve(candidates,0,0,target,temp,ans);
        return ans;
        
    }
};