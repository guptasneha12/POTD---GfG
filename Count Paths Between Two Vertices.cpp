class Solution {
  public:
  
  // DFS
//   int dfs(int u,int v, vector<vector<int>> &adj){
//       if(u==v) return 1;
//       int cnt=0;
//       for(auto &it:adj[u]){
//           cnt+=dfs(it,v,adj);
//       }
//       return cnt;
//   }
  
//     int countPaths(vector<vector<int>> &adj, int u, int v) {
//         // code here
//         return dfs(u,v,adj);
//     }


// MEMOIZATION
const int MOD = 1000000007;
  int dfs(int u,int v, vector<vector<int>> &adj, vector<int> &vis){
      if(u==v) return 1;
      if(vis[u]!=-1) return vis[u];
      int cnt=0;
      for(auto &it:adj[u]){
          cnt=(cnt+dfs(it,v,adj,vis))%MOD;
      }
      return vis[u]=cnt;
  }

    int countPaths(vector<vector<int>> &adj, int u, int v) {
        // code here
        vector<int> vis(adj.size(),-1);
        return dfs(u,v,adj,vis);
    }

};