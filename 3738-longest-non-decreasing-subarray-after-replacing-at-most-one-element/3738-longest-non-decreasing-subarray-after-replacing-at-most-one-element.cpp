int dp[100005][2][3];

class Solution {
public:
    int solve(int i, int j, int k, vector<int>& v) {
        if (i >= (int)v.size() - 1) {
            return 0;
        }
        if (dp[i][j][k] != -1) return dp[i][j][k];

        int op1 = 0, op2 = 0, op3 = 0;
        int curr = (k == 2) ? v[i - 1] : v[i];

        if (curr <= v[i + 1]) {
            op1 = 1 + solve(i + 1, j, 1, v);
        }
        if (j == 1) {
            op2 = 1 + solve(i + 1, 0, 2, v);
            if (k == 0 || v[i - 1] <= v[i + 1]) {
                op3 = 1 + solve(i + 1, 0, 1, v);
            }
        }

        return dp[i][j][k] = max(op1, max(op2, op3));
    }

    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        memset(dp, -1, sizeof(int) * n * 2 * 3);
        int maxi = 0;
        for (int i = 0; i < n; i++) {
            maxi = max(maxi, solve(i, 1, 0, nums));
        }
        return maxi + 1;
    }
};