class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int i=0,j=0;
        int maxi = nums[0];
        vector<int> res;
        map<int,int> m;
        while(j<nums.size()){
            m[nums[j]]++;
            int x = m.rbegin()->first;
            if(j-i+1 == k){
                
                res.push_back(x);
                m[nums[i]]--;
                if(m[nums[i]]==0)
                m.erase(nums[i]);
                i++;
            }
            maxi = max(maxi,x);
            j++;
        }
        return res;
    }
};
