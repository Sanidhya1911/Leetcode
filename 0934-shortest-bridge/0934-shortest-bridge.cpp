class Solution {
public:
    struct DSU {
    vector<int> p, sz;
    int c;
    DSU(int n) : p(n), sz(n, 1), c(n) {
        iota(p.begin(), p.end(), 0);
    }
    int find(int x) {
        return p[x] == x ? x : p[x] = find(p[x]);
    }
    bool unite(int u, int v) {
        u = find(u), v = find(v);
        if (u == v) return false;
        if (sz[u] < sz[v]) swap(u, v);
        p[v] = u;
        sz[u] += sz[v];
        c--;
        return true;
    }
};
    void bfs(int i,int j,vector<vector<int>>& vis,vector<vector<int>>& grid,DSU& ds){
        queue<vector<int>>q;
        
        q.push({i,j});
        int n=grid.size();
        const vector<int>& dr={-1,0,1,0};
        const vector<int>& dc={0,1,0,-1};
        while(!q.empty()){
            vector<int>v=q.front();
            q.pop();
            int cr=v[0];
            int cc=v[1];
            int cnm=cr*n+cc;
            for(int i=0;i<4;i++){
                int nr=cr+dr[i];
                int nc=cc+dc[i];
                if(nr>=0&&nr<n&&nc>=0&&nc<n&&vis[nr][nc]==0&&grid[nr][nc]==1){
                    q.push({nr,nc});
                    vis[nr][nc]=1;
                    int nnm=nr*n+nc;
                    ds.unite(cnm,nnm);
                    

                }

            }
        }
        
    }
    
    int shortestBridge(vector<vector<int>>& grid) {
        int n=grid.size();
        DSU ds(n*n);
        const vector<int>& dr={-1,0,1,0};
        const vector<int>& dc={0,1,0,-1};
        vector<vector<int>>vis(n,vector<int>(n,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(vis[i][j]==1||grid[i][j]==0){
                    continue;
                }
                bfs(i,j,vis,grid,ds);
            }
        }
        int sr;
        int sc;
        vector<vector<int>>nvis(n,vector<int>(n,0));
        queue<vector<int>>qu;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    sr=i;
                    sc=j;
                    break;
                }
            }
        }
        nvis[sr][sc]=1;
        qu.push({sr,sc,0});
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    int onm=sr*n+sc;
                    int nnm=i*n+j;
                    if(ds.find(onm)==ds.find(nnm)){
                        qu.push({i,j,0});
                        nvis[i][j]=1;
                    }
                }
            }
        }
        int ans=-1;
        while(!qu.empty()){
            vector<int>vec=qu.front();
            qu.pop();
            int cr=vec[0];
            int cc=vec[1];
            int cdis=vec[2];
            if(grid[cr][cc]==1&&cdis>0){
                ans=cdis-1;
                break;
            }
            for(int i=0;i<4;i++){
                int nr=cr+dr[i];
                int nc=cc+dc[i];
                if(nr>=0&&nr<n&&nc>=0&&nc<n&&nvis[nr][nc]==0){
                    qu.push({nr,nc,cdis+1});
                    nvis[nr][nc]=1;

                }
            }
        }

        return ans;
        



    }
};