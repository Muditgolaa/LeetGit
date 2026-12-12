class Solution {
public:

    bool f(int idx,vector<vector<char>>& board, string& word,int r,int c,vector<vector<bool>>& vis) {
        int m = board.size();
        int n = board[0].size();
        if(idx == word.size()) return true;
        if(r < 0 || c < 0 || r >= m || c >= n || board[r][c] != word[idx] || vis[r][c]) return false;
        int dr[] = {0,0,1,-1};
        int dc[] = {1,-1,0,0};
        vis[r][c] = true;
        for(int i=0;i<4;i++){
            int nr = r + dr[i];
            int nc = c + dc[i];
            if(f(idx+1,board,word,nr,nc,vis)) return true;        
        }
        vis[r][c] = false;
        return false;
    }

    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size();
        int n = board[0].size();
        vector<vector<bool>> vis(m,vector<bool> (n,false));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j] == word[0]){
                    if(f(0,board,word,i,j,vis)) return true;
                }
            }
        }
        return false;
    }
};