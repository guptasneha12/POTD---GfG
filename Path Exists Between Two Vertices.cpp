class Solution {
  public:
   
   bool bfs(int u,int v, vector<vector<int>> &adj){
       // visited element check
       vector<int> visited(adj.size(),false);
       queue<int> q;
       visited[u]=true;
       q.push(u);
       
       while(!q.empty()){
           int curr=q.front();
           q.pop();
           if(curr==v) return true;
           
           // traverse all the adj element of curr element
           for(auto &it:adj[curr]){
               if(!visited[it]){
                   visited[it]=true;
                   q.push(it);
               }
           }
       }
       return false;
   }
  
    bool checkPath(vector<vector<int>> &adj, int u, int v) {
        // code here
        return bfs(u,v,adj);
    }
};