class Solution {
   public:
    set<vector<int>> res;
    void combSum(int i, vector<int>& nums, int target, int& sum, vector<int>& v) {
        if (sum > target) return;
        if (i >= nums.size()) return;
        if (sum == target) {
            res.insert(v);
            return;
        }
        sum += nums[i];
        v.push_back(nums[i]);

        combSum(i, nums, target, sum, v);

        sum -= nums[i];
        v.pop_back();
        combSum(i+1, nums, target, sum, v);

    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        int sum = 0, i = 0;
        vector<int> v;
        combSum(i, nums, target, sum, v);
        vector<vector<int>> r;
        for (auto x : res) r.push_back(x);
        return r;
    }
};
