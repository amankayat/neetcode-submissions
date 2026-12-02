class Solution {
public:
    bool isPalindrome(string s) {
        int i=0;
        string str="";
        for(auto x:s){
            if(isalnum(x))
            str+=(char)tolower(x);
        }
        int j = str.size()-1;
        while(i<j){
            if(str[i]!=str[j]){
                return false;
            }
            i++;j--;
        }
        return true;
    }
};
