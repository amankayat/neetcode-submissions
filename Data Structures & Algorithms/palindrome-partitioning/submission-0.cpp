class Solution {
   public:
    vector<vector<string>> res;
    bool ispalindrome(string s, int i, int j) {
        while (i < j) {
            if (s[i] != s[j]) return false;
            i++;
            j--;
        }
        return true;
    }
    void palinpartition(int i, string s, vector<string> v) {
        if(i>=s.length())
        {
            res.push_back(v);
            return;
        }

        for(int j=i;j<s.size();j++){
            if(ispalindrome(s,i,j)){
                v.push_back(s.substr(i,j-i+1));
                palinpartition(j+1,s, v);
                v.pop_back();
            }
        }
        return;
    }
    vector<vector<string>> partition(string s) {
        vector<string> v;
        palinpartition(0,s,v);
        return res;
    }
};
