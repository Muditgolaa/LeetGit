class Solution {
public:

    bool cycle(int idx,vector<vector<int>>& adj,vector<bool>& vis,vector<bool>& path){
        vis[idx] = true;
        path[idx] = true;
        for(int nb : adj[idx]){
            if(!vis[nb]){
                if(cycle(nb,adj,vis,path)) return true;
            }
            else if(path[nb]) return true;
        }
        path[idx] = false;
        return false;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        for(auto &p : prerequisites){
            adj[p[0]].push_back(p[1]);
        }
        vector<bool> vis(numCourses,false);
        vector<bool> path(numCourses,false);
        for(int i=0;i<numCourses;i++){
            if(!vis[i]){
                if(cycle(i,adj,vis,path)) return false;
            }
        }
        return true;
    }
};