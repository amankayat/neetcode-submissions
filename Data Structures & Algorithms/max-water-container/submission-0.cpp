class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i=0,j=heights.size()-1;
        int maxi = INT_MIN;
        while(i<j){
            int x = min(heights[i],heights[j]) * (j-i);
            maxi = max(x,maxi);
            if(heights[i]<heights[j])
            i++;
            else
            j--;
        }
        return maxi;
    }
};
