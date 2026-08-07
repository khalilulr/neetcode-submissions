class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();
        queue<pair<int,pair<int,int>>>q; //{time,{r,c}}

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==0){
                    q.push({0,{i,j}});
                }
            }
        }

        int INF=2147483647;

        while(!q.empty()){
            auto [time,row_col]=q.front();q.pop();
            auto [r,c]=row_col;

            int ro[4]={-1,1,0,0};
            int co[4]={0,0,-1,1};

            for(int i=0;i<4;i++){
                int nr=ro[i]+r;
                int nc=co[i]+c;

                if(nr>=0 && nr<n && nc>=0 && nc<m && grid[nr][nc]==INF){
                    grid[nr][nc]=time+1;
                    q.push({time+1,{nr,nc}});
                }
            }
        }
    }
};
