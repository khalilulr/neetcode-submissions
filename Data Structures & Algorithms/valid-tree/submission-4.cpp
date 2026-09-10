class Solution {
public:
    bool dfs(int node,int parent,unordered_map<int,vector<int>>&adj,vector<bool>&vis){
        vis[node]=true;
        for(auto nei:adj[node]){
            if(!vis[nei]){
                if(dfs(nei,node,adj,vis))
                    return true;
            }else if(nei!=parent)
                return true;
        }

        return false;
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        int components=0;
        unordered_map<int,vector<int>>adj;

        for(auto edge: edges){
            int u=edge[0],v=edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<bool>vis(n,false);

        for(int i=0;i<n;i++){
            if(!vis[i]){
                if(dfs(i,-1,adj,vis))
                    return false;

                components++;
                
                if(components>1)
                    return false;
            }
        }

        return true;
    }
};
