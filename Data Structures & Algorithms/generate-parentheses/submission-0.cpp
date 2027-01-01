class Solution {
public:
    vector<string> res;
    void paranthesis(int n, string s,int o,int c){
        
        if(o==c && o==n){
            res.push_back(s);
            return;
        }
        if(o<n){
        s+='(';
        paranthesis(n, s,o+1,c);
        s.pop_back();
        }
       
        if(c<o){
        s+=')';
        paranthesis(n,s,o,c+1);
        s.pop_back();
        }
        return;

    }
    vector<string> generateParenthesis(int n) {
        string s="";
        paranthesis(n,s,0,0);
        return res;
    }
};
