class Solution {
public:
    bool winnerSquareGame(int n) {
        int sq=sqrt(n);
        if(n==sq*sq)return true;
        if(n==sq*sq+1)return false;
        vector<bool> dp(n+1,false);

        dp[1]=true;
        for(int i=2;i<=n;i++){
            for(int j=1;j*j<=i;j++){
                if(!dp[i-j*j])dp[i]=true;
            }
        }
        return dp[n];
    }
};