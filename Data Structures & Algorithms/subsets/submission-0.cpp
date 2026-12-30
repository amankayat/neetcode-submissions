class Solution {
   public:
    vector<vector<int>> res;
    void sub(int i, vector<int> nums, vector<int>& v) {
        if (i >= nums.size()) {
            res.push_back(v);
            return;
        }
       
        v.push_back(nums[i]);

        sub(i + 1, nums, v);

        v.pop_back();
        sub(i + 1, nums, v);
        return;
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> v;
        // res.push_back(v);
        sub(0, nums, v);
        return res;
    }
};
