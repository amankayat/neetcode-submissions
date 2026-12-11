class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int> m;
        int n = nums.size();
        
        int res = 0;
        for(int i=0;i<n;i++)
        m[nums[i]]=1;
        for(int i=0;i<nums.size();i++){
            int x = nums[i];
            int flag=0;
            if(!m.count(x-1)){
                while(m.count(x+1)){
                flag++;
                x = x+1;
            }
            }
           
            res = max(flag+1,res);
            
        }
        return res;

       

    }
};
