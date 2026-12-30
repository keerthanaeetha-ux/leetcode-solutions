class Solution {
public:
    void solve(vector<int>& candidates, int idx, int curr_sum, int target, vector<int>& temp, vector<vector<int>>& ans) {
        // 1. Check target match FIRST (before idx reaches size)
        if (curr_sum == target) {
            ans.push_back(temp);
            return; // 2. Return immediately to prevent duplicates
        }
        
        // 3. Stop if out of bounds or sum exceeds target
        if (idx == candidates.size() || curr_sum > target) {
            return;
        }

        // Pick the current element (stay at idx)
        temp.push_back(candidates[idx]);
        solve(candidates, idx, curr_sum + candidates[idx], target, temp, ans);
        temp.pop_back();

        // Do not pick the current element (move to idx + 1)
        solve(candidates, idx + 1, curr_sum, target, temp, ans);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> temp;
        solve(candidates, 0, 0, target, temp, ans);
        return ans;
    }
};
