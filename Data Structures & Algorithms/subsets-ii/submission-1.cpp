class Solution {
public:
    vector<vector<int>> res;
    set<vector<int>> s;
    void sub(int i,vector<int>& nums,vector<int>& v){
        if(i>=nums.size()){
            vector<int> v1 = v;
            sort(v1.begin(),v1.end());
            s.insert(v1);
            return;
        }
        v.push_back(nums[i]);
        sub(i+1,nums,v);
        v.pop_back();
        sub(i+1,nums,v);

        return;
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int> v;

        sub(0,nums,v);
        for(auto x:s)
        res.push_back(x);
        return res;
    }
};
