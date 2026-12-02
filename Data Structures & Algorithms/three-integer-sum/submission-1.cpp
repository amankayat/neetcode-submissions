class Solution {
public:
    set<vector<int>> s;
    void twosum(vector<int>& nums,int target,int index){
        int i=0,j=nums.size()-1;
        
        while(i<j){
            if(i==index)i++;
            else if (j==index)j--;
            else{
                if(nums[i]+nums[j]==(0-target)){
                    vector<int> v1;
                    v1.push_back(nums[i]);
                    v1.push_back(nums[j]);
                    v1.push_back(target);
                    sort(v1.begin(),v1.end());
                    s.insert(v1); i++;j--;
                }
                else if(nums[i]+nums[j]<(0-target)) i++;
                else j--;
            }       
        }
        
    }
    
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> v;
        
        for(int i=0;i<nums.size();i++){
            twosum(nums,nums[i],i);
        }
        for(auto x:s)
        v.push_back(x);
        return v;
    }
};
