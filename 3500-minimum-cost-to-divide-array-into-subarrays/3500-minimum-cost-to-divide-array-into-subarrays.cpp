class Solution {
public:
    typedef long long ll;
    ll solve(ll i,  vector<ll>& p1, vector<ll>& p2, ll x, vector<ll>& dp) {
        int n=p1.size();
        if (i >=n ) {
            return 0;
        }
        
        if (dp[i] != -1) return dp[i];
      
        ll pc;
        if(i-1>=0){
            pc=p2[i-1];
        }
        else{
            pc=0;

        }
        ll pn=x*(p2[n-1]-pc);
        ll mini=1e18;
        for(int k=i;k<=n-1;k++){
            ll co=p2[k]-pc;
            ll fc=p1[k];
            fc=1LL*fc*co;
            fc+=pn+solve(k+1,p1,p2,x,dp);
            mini=min(mini,fc);
        }

        return dp[i]=mini;


    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        ll n = nums.size();
        vector<ll> p1;
        vector<ll> p2;
        ll to = 0;
        for (ll x : nums) {
            to += x;
            p1.push_back(to);
        }
        to = 0;
        for (ll x : cost) {
            to += x;
            p2.push_back(to);
        }
       vector<ll>dp(n,-1);
        ll fans = solve(0,  p1, p2, k, dp);
        return fans;
    }
};