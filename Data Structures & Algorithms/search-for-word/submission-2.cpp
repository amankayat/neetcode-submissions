class Solution {
   public:
    string s = "";
    bool flag = false;
    void check(int i,int j, vector<vector<bool>> &visited, vector<vector<char>>& board, string word) {
         if (s == word) {
            flag=true;
            return;
        }
        if(i<0 || j<0 || i>=board.size() || j >= board[0].size())return;
        if (s.size() > word.size()) return ;
       

        
        if (!visited[i][j]) {
            visited[i][j] = 1;
            s += board[i][j];
            check(i + 1, j,visited, board, word);
            if(flag)return;
            check(i - 1, j, visited,board, word);
            if(flag)return;

            check(i, j + 1, visited, board, word);
            if(flag)return;

            check(i, j - 1, visited,board, word);
            if(flag)return;

            visited[i][j] = 0;
            s.pop_back();
        }

       
        return ;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size();
        int m = board[0].size();
        vector<vector<bool>> visited(n,vector<bool>(m,0));

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]==word[0]){
                    check(i,j,visited,board,word);
                    if(flag)return flag;
                }
            }
        }
        return flag;
    }
};
