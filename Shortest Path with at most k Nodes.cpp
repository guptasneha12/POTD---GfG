class Solution {
  public:
    int findCheapestCost(int V, vector<vector<int>>& edges, int src, int dst, int k) {
        // code here
        int maxcost=INT_MAX;
        vector<int> cost(V,maxcost);
        cost[src]=0;
        
        for(int i=0;i<=k;i++){
            vector<int> curr=cost;
            
            for(auto it:edges){
                int u=it[0];
                int v=it[1];
                int wt=it[2];
                // if node is rechable 
                if(cost[u]!=maxcost){
                    curr[v]=min(curr[v],cost[u]+wt);
                }
            }
            cost=curr;
        }
        
        // if dst is not rechable
        if(cost[dst]==maxcost) return -1;
        return cost[dst];
    }
};