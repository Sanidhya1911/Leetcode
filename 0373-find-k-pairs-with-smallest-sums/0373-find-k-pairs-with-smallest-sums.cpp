class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& a, vector<int>& b, int k) {
         sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        int m=a.size();
        int n=b.size();
        
        priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>>pq;
        pq.push({a[0]+b[0],0,0});
        set<pair<int,int>>st;
        st.insert({0,0});
        
        
        int cnt=0;
        vector<vector<int>>ans;
        vector<int>dr={1,0};
        vector<int>dc={0,1};
        while(cnt!=k){
            vector<int>v=pq.top();
            int val=v[0];
            int r=v[1];
            int c=v[2];

            ans.push_back({a[r],b[c]});
            cnt++;
            pq.pop();
            for(int i=0;i<2;i++){
                int nr=r+dr[i];
                int nc=c+dc[i];
                if(nr<m&&nc<n&&st.find({nr,nc})==st.end()){
                pq.push({a[nr]+b[nc],nr,nc});
                st.insert({nr,nc});
                }
            }
            
            
            
        }
        
        return ans;
    }
};