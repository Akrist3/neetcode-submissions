
class Solution {
public:
    void solve(vector<int>& nums, int index, vector<vector<int>>& ans) {

        // Base case
        if(index == nums.size()) {
            ans.push_back(nums);
            return;
        }

        for(int i = index; i < nums.size(); i++) {

            // Choose
            swap(nums[index], nums[i]);

            // Explore
            solve(nums, index + 1, ans);

            // Backtrack
            swap(nums[index], nums[i]);
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;

        solve(nums, 0, ans);

        return ans;
    }
};
