class Solution {
public:
    int slidingPuzzle(vector<vector<int>>& board) {
        int m=board.size();
        int n=board[0].size();
        set<vector<vector<int>>>st;
        queue<pair<vector<vector<int>>,int>>q;
        vector<vector<int>>tar(m,vector<int>(n,0));
        int cnt=1;
        tar[0][0]=1;
        tar[0][1]=2;
        tar[0][2]=3;
        tar[1][0]=4;
        tar[1][1]=5;
        vector<int>dr={-1,0,1,0};
        vector<int>dc={0,1,0,-1};
        q.push({board,0});
        st.insert(board);
        while(!q.empty()){
            vector<vector<int>>v=q.front().first;
            int mo=q.front().second;
            q.pop();
            int r0;
            int c0;
            if(v==tar){
                return mo;
            }
            for(int i=0;i<m;i++){
                for(int j=0;j<n;j++){
                    if(v[i][j]==0){
                        r0=i;
                        c0=j;
                        break;
                    }
                }
            }
            for(int i=0;i<4;i++){
                int nr=r0+dr[i];
                int nc=c0+dc[i];
                if(nr>=0&&nr<m&&nc>=0&&nc<n){
                    vector<vector<int>>vec=v;
                    swap(vec[r0][c0],vec[nr][nc]);
                    if(st.find(vec)==st.end()){
                        q.push({vec,mo+1});
                        st.insert(vec);
                    }
                }
            }


        }
        return -1;
    }
};