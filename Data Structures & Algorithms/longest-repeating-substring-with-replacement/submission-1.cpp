class Solution {
public:
    int characterReplacement(string s, int k) {
        int res = 0;
        int i=0,j=0;
        int sum=0;
        map<char,int> m;
        int maxi =INT_MIN;
        while(j<s.size()){
            m[s[j]]++;
            maxi = max(maxi,m[s[j]]);
            while((j-i+1)-maxi>k){
                m[s[i]]--;
                
                i++;
            }
           
            res = max(maxi,j-i+1);
          
            j++;
        
            
        }
       
        return res;

    }
};
