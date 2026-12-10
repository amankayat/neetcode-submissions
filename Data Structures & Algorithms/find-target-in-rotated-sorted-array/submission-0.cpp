class Solution {
public:
    int findMin(vector<int> &nums) {
        int i=0;
        int j = nums.size()-1;
        
        int n = nums.size();
        
        while(i<j){
            int mid = i + (j-i)/2;
            if(nums[i]<nums[j])
            return i;
            if(mid ==0 && nums[mid]<nums[mid+1])
            return mid;
            else if(mid==n-1 && nums[mid]<nums[mid-1])
            return mid;
            else if(mid > 0 && mid < n && nums[mid]<nums[mid+1] && nums[mid]<nums[mid-1])
            return mid;

            if(nums[i]<=nums[mid])
            i = mid+1;
            else 
            j = mid-1;
            

        }
        return i;
    }

    int binarysrch(vector<int> &nums,int i,int j, int target) {
        
        while(i<=j){
            int mid = i+(j-i)/2;
            if(nums[mid]==target)return mid;
            else if(nums[mid]<target)
            i = mid+1;
            else
            j = mid-1;
        }
        return -1;
    }

    int search(vector<int>& nums, int target) {
        int brpoint = findMin(nums);
        cout<<brpoint<<" ";
        int first = binarysrch(nums,0,brpoint-1,target);
        cout<<first<<" ";
        int second = binarysrch(nums,brpoint,nums.size()-1,target);
        cout<<second<<" ";
        if(first!=-1)return first;
        else if(second!=-1)return second;
        else
        return -1;
        
    }
};
