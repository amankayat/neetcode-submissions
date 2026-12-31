class Solution {
   public:
    vector<vector<int>> res;
    void permutations(int i, vector<int>& nums, vector<int> v,vector<bool> check) {
        if (v.size() == nums.size()) {
            res.push_back(v);
            return;
        }
        if (i >= nums.size()) return;

       for(int k=0;k<nums.size();k++){
        if(!check[k]){
            check[k] = 1;
            v.push_back(nums[k]);
            permutations(k,nums,v,check);
            v.pop_back();
            check[k] = 0;

        }
       }

        return;
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> v;
        vector<bool> check(nums.size(),0);
        permutations(0, nums, v,check);
        return res;
    }
};
