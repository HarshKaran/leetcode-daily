class Solution {
public:
    int dp[11][2][10];
    int solve(string &s, int ind, bool tight, int count){
        if(ind >= s.size()) return count;
        int lb = 0, res = 0;
        if(dp[ind][tight][count] != -1)
            return dp[ind][tight][count];
        
        int ub = (tight==1) ? s[ind]-'0' : 9;
        for(int i=lb;i<=ub;i++){
            res += solve(s, ind+1, (tight && i == ub), count+(i==1));
        }
        return dp[ind][tight][count] = res;
    }
    int countDigitOne(int n) {
        string s = to_string(n);
        memset(dp,-1,sizeof(dp));
        return solve(s,0,1,0);
    }
};