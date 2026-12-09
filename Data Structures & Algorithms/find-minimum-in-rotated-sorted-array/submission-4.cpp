class Solution {
public:
    int findMin(vector<int> &nums) {
        int i=0;
        int j = nums.size()-1;
        
        int n = nums.size();
        
        while(i<j){
            int mid = i + (j-i)/2;
            if(nums[i]<nums[j])
            return nums[i];
            if(mid ==0 && nums[mid]<nums[mid+1])
            return nums[mid];
            else if(mid==n-1 && nums[mid]<nums[mid-1])
            return nums[mid];
            else if(mid > 0 && mid < n && nums[mid]<nums[mid+1] && nums[mid]<nums[mid-1])
            return nums[mid];

            if(nums[i]<=nums[mid])
            i = mid+1;
            else 
            j = mid-1;
            

        }
        return nums[i];
    }
};
