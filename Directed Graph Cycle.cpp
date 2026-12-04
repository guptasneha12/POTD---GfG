class Solution {
  public:
  
  bool dfs(int node,vector<vector<int>>& adj, vector<int> &vis, vector<int> &pathvis){
      vis[node]=1;
      pathvis[node]=1;
      for(auto &it: adj[node]){
          if(!vis[it]){
              if(dfs(it,adj,vis,pathvis)) return true;
          }
          else if(pathvis[it]) return true;
      }
      pathvis[node]=0;
      return false;
  }
  
    bool isCyclic(vector<vector<int>>& adj) {
        // code here
        int n=adj.size();
        vector<int> vis(n,0);
        vector<int> pathvis(n,0);
        for(int i=0;i<n;i++){
            if(!vis[i]){
                if(dfs(i,adj,vis,pathvis)) return true;
            }
        }
        return false;
    }
};