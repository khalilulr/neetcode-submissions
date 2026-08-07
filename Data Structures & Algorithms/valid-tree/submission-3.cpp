class Solution {
public:
    bool dfs_cycle(int node,int parent, vector<bool>&vis,unordered_map<int,vector<int>>&adj){
        vis[node]=true;
        for(auto nei:adj[node]){
            if(vis[nei]==true && parent!=nei){
                return true;}
            if(vis[nei]!=true && dfs_cycle(nei,node,vis,adj)){
                return true;
            }
        }
        return false;
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        //connected
        //no cycle
        if(n-1!=edges.size())
            return false;
        unordered_map<int,vector<int>>adj;
        for(auto edge:edges){
            int u=edge[0],v=edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        int cnt=0;
        vector<bool>vis(n,false);
        for(int i=0;i<n;i++){
            if(!vis[i]){
                cnt++;
                if(cnt>1)
                    return false;
                if(dfs_cycle(i,-1,vis,adj))
                    return false;
            }
        }
        return true;
    }
};
