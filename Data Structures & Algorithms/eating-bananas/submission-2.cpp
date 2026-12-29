class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int i=1;
        int j=1e9;
        int n = piles.size();
        int finalres =INT_MAX;
        while(i<=j){
            
            int res = i + (j-i)/2;
            long long sum =0;
            for(int k=0;k<n;k++){
                sum = sum + ceil((double)piles[k]/res);
            }
            if(sum<=h)
            { 
            finalres = min(res,finalres);
            }

            if(sum>h)
            i = res+1;
            else
            j = res-1;

            

        }
        return finalres;
    }
};
