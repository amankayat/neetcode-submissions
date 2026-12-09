class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        map<int,char> m;
        int k = s1.size();
        int j=0;
        int dischar=0;
        vector<int> arr(26,0);
        vector<int> arr1(26,0);
        for(int i=0;i<k;i++){
            int index =  s1[i] - 'a';
            arr[index] +=1;
            if(arr[index]==1)
            dischar++;
        }
        int i=0;
        while(j<s2.size()){
            int index1 =  s2[j] - 'a';
            arr1[index1] += 1;
            int flag=0;
            if(j-i+1 == k){
                for(int p = 0;p<26;p++){
                    if(arr[p]>0 && arr1[p]>0 && arr[p]==arr1[p])
                    flag++;
                }
                if(flag==dischar)
                return true;
                index1 = s2[i] - 'a';
                arr1[index1] -= 1;
                i++;

            }
            j++;
        }
        return false;
    }
};
