class Solution {
   public:
    vector<vector<int>> res;
    void combSum(int i, vector<int>& nums, int target, int& sum, vector<int>& v) {
        if (sum > target) return;
        if (i >= nums.size()) return;
        if (sum == target) {
            res.push_back(v);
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
        return res;
    }
};
