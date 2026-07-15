class Solution {
public:
    void solve(int i,vector<bool>&vis,unordered_map<int,vector<int>>&mp){
        vis[i]=true;
        for(auto ne:mp[i]){
            if(!vis[ne])
                solve(ne,vis,mp);
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        int cnt=0;
        vector<bool>vis(n,false);
        unordered_map<int,vector<int>>mp;
        for(auto edge:edges){
            int u=edge[0],v=edge[1];
            mp[u].push_back(v);
            mp[v].push_back(u);
        }

        for(int i=0;i<n;i++){
            if(!vis[i]){
                cnt++;
                solve(i,vis,mp);
            }
        }
        return cnt;
    }
};
