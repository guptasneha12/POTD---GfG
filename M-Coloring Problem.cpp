class Solution {
  public:
  
  bool isvalid(int node, int clr, vector<vector<int>> &adj, vector<int> &color){
      for(auto &neigh: adj[node]){
          if(color[neigh]!=-1 && color[neigh]==clr){
              return false;
          }
      }
      return true;
  }
  
  bool solve(int node, vector<vector<int>> &adj, vector<int> &color, int m){
      // base case
      if(node>=adj.size()){
          return true;
      }
      // else try every color
      for(int clr=1;clr<=m;clr++){
       if(isvalid(node,clr,adj,color)){
           int oldclr=color[node];
           color[node]=clr;
           if(solve(node+1,adj,color,m)){
               return true;
           }
           // backtrack
           color[node]=oldclr;
       }
      }
      return false;
  }
  
    bool graphColoring(vector<vector<int>> &adj, int m) {
        // code here
        // use recursion + backtrack
        int n=adj.size();
        vector<int> color(n,-1);
        return solve(0,adj,color,m);
    }
};