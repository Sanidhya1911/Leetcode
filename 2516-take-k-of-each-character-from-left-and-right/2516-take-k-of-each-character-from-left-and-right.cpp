class Solution {
public:
    bool check(int x,vector<vector<int>>& pre,vector<vector<int>>& suf,int &k,int &n){
        int ta=0;
        int tb=0;
        int tc=0;
        for(int i=0;i<=x;i++){
            int le=i;
            int ri=x-i;
            ta=pre[le][0]+suf[n-ri+1][0];
            tb=pre[le][1]+suf[n-ri+1][1];
            tc=pre[le][2]+suf[n-ri+1][2];
            if(ta>=k&&tb>=k&&tc>=k){
                return true;
            }
        }

        return false;
    }
    int takeCharacters(string s, int k) {
        int n=s.length();
        vector<vector<int>>pre(n+2,vector<int>(3,0));
        vector<vector<int>>suf(n+2,vector<int>(3,0));
        for(int i=1;i<=n;i++){
            if(s[i-1]=='a'){
                pre[i][0]=pre[i-1][0]+1;
                pre[i][1]=pre[i-1][1];
                pre[i][2]=pre[i-1][2];
            }
            else if(s[i-1]=='b'){
                pre[i][1]=pre[i-1][1]+1;
                pre[i][0]=pre[i-1][0];
                pre[i][2]=pre[i-1][2];
            }
            else{
                pre[i][2]=pre[i-1][2]+1;
                pre[i][0]=pre[i-1][0];
                pre[i][1]=pre[i-1][1];
            }
        }
        for(int i=n;i>=1;i--){
            if(s[i-1]=='a'){
                suf[i][0]=suf[i+1][0]+1;
                suf[i][1]=suf[i+1][1];
                suf[i][2]=suf[i+1][2];
            }
            else if(s[i-1]=='b'){
                suf[i][1]=suf[i+1][1]+1;
                suf[i][0]=suf[i+1][0];
                suf[i][2]=suf[i+1][2];
            }
            else{
                suf[i][2]=suf[i+1][2]+1;
                suf[i][0]=suf[i+1][0];
                suf[i][1]=suf[i+1][1];
            }
        }

        int mn=1e9;
        int st=0;
        int en=n;
        while(st<=en){
            int mid=(st+en)/2;
            if(check(mid,pre,suf,k,n)){
                mn=min(mn,mid);
                en=mid-1;
            }
            else{
                st=mid+1;
            }
        }
        if(mn==1e9) return -1;
        return mn;




        
    }
};