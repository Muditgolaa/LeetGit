class Solution {
public:

    vector<vector<int>> direction = {{1,0},{-1,0},{0,1},{0,-1}};

    void dfs(vector<vector<int>>& heights,int r,int c,int prev,vector<vector<bool>>& vis) {
        if(r >= heights.size() || r < 0 || c < 0 || c >= heights[0].size()) return;
        if(heights[r][c] < prev || vis[r][c]) return;
        vis[r][c] = true;
        for(auto& d:direction){
            int nr = r + d[0];
            int nc = c + d[1];
            dfs(heights,nr,nc,heights[r][c],vis);
        }
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();
        vector<vector<bool>> pacific(m,vector<bool>(n,false));
        vector<vector<bool>> atlantic(m,vector<bool>(n,false));

        vector<vector<bool>> vis(m,vector<bool>(n,false));
        for(int j = 0;j < n;j++){
            dfs(heights,0,j,INT_MIN,pacific);
            dfs(heights,m-1,j,INT_MIN,atlantic);
        }
        for(int i = 0;i < m;i++){
            dfs(heights,i,0,INT_MIN,pacific);
            dfs(heights,i,n-1,INT_MIN,atlantic);
        }

        vector<vector<int>> ans;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(pacific[i][j] && atlantic[i][j]) ans.push_back({i,j});
            }
        }

        return ans;
    }
};