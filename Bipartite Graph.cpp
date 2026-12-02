class Solution {
  public:
    bool isBipartite(vector<vector<int>> &adj) {
        // code here
        int n=adj.size();
        vector<int> col(n,-1);  // imitially all nodes have same color
        queue<int> q;
        for(int i=0;i<n;i++){
            if(col[i]==-1){
            q.push(i);
            col[i]=0;
            while(!q.empty()){
                int curr=q.front();
                q.pop();
                for(auto &it:adj[curr]){
                    if(col[it]==-1){
                        col[it]=!col[curr];
                        q.push(it);
                    }
                    //if both adjcent nodes have same color then return false else true
                    else if(col[it]==col[curr]) return false;
                }
            }
            }
        }
        return true;
    }
};