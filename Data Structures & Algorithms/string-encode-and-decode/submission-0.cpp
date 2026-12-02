class Solution {
public:
    vector<int> arr;
    string encode(vector<string>& strs) {
        string s="";
        
        for(int i=0;i<strs.size();i++)
        {
            string str = strs[i];
            for(int j=0;j<str.size();j++)
           { 
            s += str[j];
            arr.push_back(0);
           }
           arr.push_back(1);
        }
        return s;
    }

    vector<string> decode(string s) {
        string str="";
        vector<string> res;
        int k=0;
        for(int i=0;i<arr.size();i++){
            if(arr[i]==0)
            str+=s[k++];
            else{
                res.push_back(str);
                
            str="";
            
            }
        }
        return res;
    }
};
