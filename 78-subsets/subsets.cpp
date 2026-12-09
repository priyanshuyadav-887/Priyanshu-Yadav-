class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> curr;
        backtrack(nums, 0, curr, ans);
        return ans;
    }

    void backtrack(vector<int>& nums, int index, vector<int>& curr, vector<vector<int>>& ans) {
        if (index == nums.size()) {
            ans.push_back(curr);
            return;
        }

        curr.push_back(nums[index]);
        backtrack(nums, index + 1, curr, ans);

        curr.pop_back();
        backtrack(nums, index + 1, curr, ans);
    }
};