class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       
        int i=0,j=0;
        map<char,int> m;
        int maxi = 0;
        while(j<s.size()){
            m[s[j]]++;
            while(m[s[j]] > 1){
                maxi = max(maxi,(int)m.size());
                m[s[i]]--;
                if(m[s[i]] == 0)
                m.erase(s[i]);
                i++;     
            }
            
            j++;
        }
        return max(maxi,(int)m.size());
    }
};
