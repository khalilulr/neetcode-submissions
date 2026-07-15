class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int INF=2147483647;
        int n=grid.size(),m=grid[0].size();
        queue<pair<pair<int,int>,int>>q;//{i,j}
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==0)
                    q.push({{i,j},0});
            }
        }
        while(!q.empty()){
            auto [idx,dist]=q.front();q.pop();
            auto [r,c]=idx;
            int ro[4]={-1,1,0,0};
            int co[4]={0,0,-1,1};
            dist++;
            for(int i=0;i<4;i++){
                int nr=ro[i]+r;
                int nc=co[i]+c;
                if(nr>=0 && nc>=0 && nr<n && nc<m && grid[nr][nc]==INF){
                    grid[nr][nc]=dist;
                    q.push({{nr,nc},dist});
                }
            }
        }
    }
};
