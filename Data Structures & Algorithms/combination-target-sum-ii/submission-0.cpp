
class Solution {
public:
    vector<vector<int>> ans;
    
    void solve(vector<int>& candidates, int target, int index,
               vector<int>& temp) {

        if (target == 0) {
            ans.push_back(temp);
            return;
        }

        for (int i = index; i < candidates.size(); i++) {

            // Skip duplicates at the same level
            if (i > index && candidates[i] == candidates[i - 1])
                continue;

            // No need to explore further
            if (candidates[i] > target)
                break;

            temp.push_back(candidates[i]);

            // i + 1 because each element can be used only once
            solve(candidates, target - candidates[i], i + 1, temp);

            // Backtracking
            temp.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        vector<int> temp;
        solve(candidates, target, 0, temp);

        return ans;
    }
};
