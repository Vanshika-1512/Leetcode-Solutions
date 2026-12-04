class Solution {
public:
    void backtrack(int idx, vector<int>& nums, vector<vector<int>>& ans) {
        if (idx == (int)nums.size()) {
            ans.push_back(nums);
            return;
        }
        for (int i = idx; i < (int)nums.size(); ++i) {
            swap(nums[idx], nums[i]);
            backtrack(idx + 1, nums, ans);
            swap(nums[idx], nums[i]);
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        backtrack(0, nums, ans);
        return ans;
    }
};