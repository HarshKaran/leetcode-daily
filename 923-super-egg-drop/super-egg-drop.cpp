class Solution {
public:
    int solve(int e, int f, vector<vector<int>> &dp){
        if(f==0 || f==1)
            return dp[e][f] = f;
        if(e==1)
            return dp[e][f] = f;
        
        if(dp[e][f] != -1)
            return dp[e][f];

        int res =INT_MAX;
        for(int i = 1 ; i<=f; i++){
            int c = max(solve(e-1, i-1, dp) , solve(e, f-i, dp));
            res = min(res,c);
        }
        return dp[e][f] = res+1;
    }
    int superEggDrop(int e, int f) {
        vector<vector<int>> dp(e+1,vector<int>(f+1,0));
        int d = 0;
        while(dp[e][d] < f){
            d++;
            for(int egg = 1; egg<=e; egg++)
                dp[egg][d] = dp[egg-1][d-1] + dp[egg][d-1] + 1;
        }
        return d;
        //return solve(e,f,dp);
    }
};