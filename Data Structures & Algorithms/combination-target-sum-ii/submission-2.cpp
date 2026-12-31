class Solution {
public:
    vector<vector<int>> res;
    set<vector<int>> s;
    void combinationsum(int i, vector<int>& nums,int target,int& sum, vector<int> v){
        if(sum==target){
            s.insert(v);
            return;
        }
        if(i>=nums.size()||sum>target)return;
        
        sum+=nums[i];
        v.push_back(nums[i]);
        
        combinationsum(i+1,nums,target,sum,v);
        sum-=nums[i];
        v.pop_back();
        while(i+1<nums.size() && nums[i]==nums[i+1])i++;
        
        combinationsum(i+1,nums,target,sum,v);

        return;

    }
    vector<vector<int>> combinationSum2(vector<int>& nums, int target) {
        vector<int> v;
        int sum=0;
        sort(nums.begin(),nums.end());
        combinationsum(0,nums,target,sum,v);
        for(auto x:s)
        res.push_back(x);

        return res;
    }
};
