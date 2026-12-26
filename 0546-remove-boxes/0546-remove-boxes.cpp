class Solution {
public:
    int solve(int i,int j,int k,vector<int>& v,vector<vector<vector<int>>>& dp){
        if(i>j){
            return 0;
        }
        if(i==j){
            return (k+1)*(k+1);
        }
        if(dp[i][j][k]!=-1) return dp[i][j][k];
        int maxi=0;
        int op1=0;
        int op2=0;
        op1=(k+1)*(k+1)+solve(i+1,j,0,v,dp);
        for(int m=i+1;m<=j;m++){
            if(v[m]==v[i]){
                op2=solve(i+1,m-1,0,v,dp)+solve(m,j,k+1,v,dp);
                maxi=max(maxi,op2);
            }
        }

        return dp[i][j][k]=max(maxi,op1);
    }
    int removeBoxes(vector<int>& boxes) {
         int n=boxes.size();
         vector<vector<vector<int>>>dp(n,vector<vector<int>>(n,vector<int>(n+1,-1)));
         int ans=solve(0,n-1,0,boxes,dp);
         return ans;

    }
};