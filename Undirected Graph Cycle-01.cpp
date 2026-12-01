class Solution {
  public:
  
  bool bfs(int u,vector<vector<int>>& adj, vector<bool> &vis){
      queue<pair<int,int>> q;
      vis[u]=true;
      q.push({u,-1});  // {node,parent}
      while(!q.empty()){
          int node=q.front().first;
          int parent= q.front().second;
          q.pop();
          for(auto &it:adj[node]){
              if(!vis[it]){
                  vis[it]=true;
                  q.push({it,node});
              }
              else if(it!=parent) return true;
          }
      }
      return false;
  }
  
    bool isCycle(vector<vector<int>>& adj) {
        // Code here
        int v=adj.size();
        vector<bool> vis(v,false);
        for(int u=0;u<v;u++){
            if(!vis[u]){
            if(bfs(u,adj,vis))
            return true;
            }
        }
        return false;
    }
};