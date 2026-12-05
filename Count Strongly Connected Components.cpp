class Solution {
  public:
  // KOSARAJU ALGORITHM
  
  void dfs(int node, vector<vector<int>>& adj, vector<int> &vis, stack<int> &st){
      vis[node]=1;
      for(auto &it:adj[node]){
          if(!vis[it]){
              dfs(it,adj,vis,st);
          }
      }
      st.push(node);
  }
  
    void dfs3(int node, vector<vector<int>>& adjt, vector<int> &vis){
      vis[node]=1;
      for(auto &it: adjt[node]){
          if(!vis[it]){
              dfs3(it,adjt,vis);
          }
      }
  }
  
    int countSCC(vector<vector<int>>& adj) {
        // code here
        
        int n=adj.size();
        vector<int> vis(n,0);
        stack<int> st;
        
        // find the finishing time of each node and store it in ascending order in stack using dfs
        for(int i=0;i<n;i++){
            if(!vis[i]){
                dfs(i,adj,vis,st);
            }
        }
        
        //find transpose of graph or reverse the graph edges
        vector<vector<int>> adjt(n); // to store transpose of edges
        for(int i=0;i<n;i++){
            vis[i]=0; // reset the vis of node so that we can apply dfs again
            for(auto &it: adj[i]){
                adjt[it].push_back(i);
            }
        }
        
        // find the scc and apply dfs using finishing time of each node
        int scc=0;
        while(!st.empty()){
            int node=st.top();
            st.pop();
                if(!vis[node]){
                    scc++;
                    dfs3(node,adjt,vis);
                }
            
        }
        
        return scc;
        
        
    }
};