class Solution {
public:
    int maximumScore(vector<int>& sc, vector<vector<int>>& edg) {
        int n=sc.size();
        vector<vector<pair<int,int>>>adj(n);
        for(auto it:edg){
            int u=it[0];
            int v=it[1];
            int nm1=sc[u];
            int nm2=sc[v];
            adj[u].push_back({nm2,v});
            adj[v].push_back({nm1,u});
        }
        for(auto &it:adj){
            sort(it.begin(),it.end(),greater<pair<int,int>>());
        }
        int maxi=0;
        
        for(auto it:edg){
            int a=-1;
            int b=-1;
            int c=-1;
            int d=-1;
            b=it[0];
            c=it[1];
            for(int i=0;i<min(3,(int)adj[b].size());i++){
                a=adj[b][i].second;
                if(a==c){
                    continue;
                }
                for(int j=0;j<min(3,(int)adj[c].size());j++){
                    d=adj[c][j].second;
                    if(d==a||d==b) continue;
                    maxi=max(maxi,sc[a]+sc[b]+sc[c]+sc[d]);

                }
            }

        }
        if(maxi==0){
            return -1;
        }
        return maxi;
        
        
    }
};