class Solution {
  public:
  
  int bfs(int u,int v, vector<vector<int>> &adj){
      queue<pair<int,int>> q;
      vector<bool> vis(adj.size(), false);
      q.push({u,0});
      vis[u] =true;
      while(!q.empty()){
          auto [curr,edges]=q.front();
          q.pop();
          
          if(curr==v) return edges;
          
          for(auto &neigh : adj[curr]){
              if(!vis[neigh]){
                  vis[neigh]=true;
                   q.push({neigh,edges+1});
              }
          }
      }
      return -1;
  }
  
    int minEdges(vector<vector<int>> &adj, int u, int v) {
        // code here
        return bfs(u,v,adj);
    }
};