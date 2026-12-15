class Solution {
public:
    void bfs(int i,int j,vector<vector<int>>& vis,vector<vector<int>>& land,vector<vector<int>>& ans){
        int lr;
        int lc;
        queue<vector<int>>qu;
        int m=land.size();
        int n=land[0].size();
        qu.push({i,j});
        vis[i][j]=1;
        const vector<int>& dr={-1,0,1,0};
        const vector<int>& dc={0,1,0,-1};
        while(!qu.empty()){
            vector<int>vec=qu.front();
            qu.pop();
            int cr=vec[0];
            int cc=vec[1];
            lr=cr;
            lc=cc;
            for(int i=0;i<4;i++){
                int nr=cr+dr[i];
                int nc=cc+dc[i];
                if(nr>=0&&nr<m&&nc>=0&&nc<n&&vis[nr][nc]==0&&land[nr][nc]==1){
                    qu.push({nr,nc});
                    vis[nr][nc]=1;

                }

            }

        }
        ans.push_back({i,j,lr,lc});
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m=land.size();
        int n=land[0].size();
        vector<vector<int>>ans;
        vector<vector<int>>vis(m,vector<int>(n,0));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1&&vis[i][j]==0){
                    bfs(i,j,vis,land,ans);
                   
                }
            }
        }

        return ans;
        
    }
};