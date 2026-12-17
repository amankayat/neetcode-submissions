class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        vector<int> v;
        for(int i=0;i<tokens.size();i++){
            int n = v.size();
            if(tokens[i]=="*"){
                v.pop_back();
                v.pop_back();
                int x = v[n-1]*v[n-2];
                v.push_back(x);
            }
            else if(tokens[i]=="-"){
                v.pop_back();
                v.pop_back();
                int x = v[n-2]-v[n-1];
                v.push_back(x);
            }
            else if(tokens[i]=="+"){
                v.pop_back();
                v.pop_back();
                int x = v[n-2]+v[n-1];
                v.push_back(x);  
            }else if(tokens[i]=="/"){
                v.pop_back();
                v.pop_back();
                int x = v[n-2]/v[n-1];
                
                v.push_back(x);
            }else{
                int x = stoi(tokens[i]);
                v.push_back(x);
            }
        }
        return v[v.size()-1];
    }
};
