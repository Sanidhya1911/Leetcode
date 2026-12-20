class Solution {
public:
    int mod=1e9+7;
    int solve(int i,int j,vector<int>& nums,vector<vector<int>>& dp){
        if(i==nums.size()){
            return 1;
        }
        if(dp[i][j]!=-1){
            return dp[i][j];
        }
        int op1=0;
        int op2=0;
        int op3=0;
        if(j+1<=nums[i]){
            op1=solve(i+1,j+1,nums,dp)%mod;



        }
        if(j<=nums[i]&&j>=1){
            op2=solve(i+1,j,nums,dp)%mod;
        }
        if(j-1>=1&&j-1<=nums[i]){
            op3=solve(i+1,j-1,nums,dp)%mod;
        }

        return dp[i][j]=(0LL+op1+op2+op3)%mod; 

    }
    int countGoodArrays(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>dp(n,vector<int>(101,-1));
        long long to=0;
        for(int i=1;i<=nums[0];i++){
            to+=solve(1,i,nums,dp);
        }

        return (int)(to%mod);

    }
};