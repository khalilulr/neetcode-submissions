class Solution {
public:
    void dfs(int node,unordered_map<int,vector<int>>&adj,vector<bool>&vis){
        vis[node]=true;
        for(auto ne:adj[node]){
            if(!vis[ne]){
                dfs(ne,adj,vis);
            }
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        if(edges.size()==0)
                return n;
        int cnt=0;
        unordered_map<int,vector<int>>adj;
        for(auto edge:edges){
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }
        vector<bool>vis(n,false);
        for(int i=0;i<n-1;i++){
            if(!vis[i]){
                cnt++;
                dfs(i,adj,vis);
            }
        }
        return cnt;
    }
};
