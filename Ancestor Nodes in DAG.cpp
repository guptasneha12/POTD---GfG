class Solution {
  public:
    vector<vector<int>> findAncestors(vector<vector<int>> &adj) {
        // Code here
        int n=adj.size();
        vector<int> indegree(n,0);
        
        // find indegree of each node
        for(int i=0;i<n;i++){
            for(int it:adj[i]){
                indegree[it]++;
            }
        }
        
        // store all the nodes whose indegree is 0 in queue
        queue<int> q;
        for(int i=0;i<n;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        
        // start for node whose indegree is 0
        // storing ancestor
        vector<set<int>> ancestor(n);
        while(!q.empty()){
            int u=q.front();
            q.pop();
            for(int it:adj[u]){
                ancestor[it].insert(u); // this is the very first ancestor
                
                // then store all the ancestors of u in it
                for(int x: ancestor[u]){
                    ancestor[it].insert(x);
                }
                indegree[it]--;
                if(indegree[it]==0){
                    q.push(it);
                }
            }
        }
        
        // storing the set result into 2-D vector
        vector<vector<int>> ans(n);
        for(int i=0;i<n;i++){
            ans[i]=vector<int>(ancestor[i].begin(),ancestor[i].end());
        }
        return ans;
    }
};