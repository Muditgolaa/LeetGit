class Solution {
public:
    
    void island(vector<vector<char>>& grid,vector<vector<bool>>& vis,int r,int c){
        int m = grid.size();
        int n = grid[0].size();
        vis[r][c] = true;
        int dr[] = {0,0,1,-1};
        int dc[] = {1,-1,0,0};
        for(int i=0;i<4;i++){
            int nr = r + dr[i];
            int nc = c + dc[i];
            if(nr >= 0 && nr < m && nc >= 0 && nc < n && !vis[nr][nc] && grid[nr][nc] == '1'){
                island(grid,vis,nr,nc);
            }
        }
    }
    
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<bool>> vis(m,vector<bool> (n,false));
        int ans = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j] == '1' && !vis[i][j]){
                    ans++; 
                    island(grid,vis,i,j);
                }
            }
        }
        return ans;
    }
};