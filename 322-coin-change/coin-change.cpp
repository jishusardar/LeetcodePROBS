class Solution {
public: 
    int coinChange(vector<int>& coins, int amount) {
        if(amount==0)
        return 0;
        if(coins.size()==1){
            if(coins[0]==amount)
            return 1;
            if(coins[0]>amount)
            return -1;
        }
        int n=coins.size();
        sort(coins.begin(),coins.end());
        vector<vector<int>>dp(n+1,vector<int>(amount+1));
        for(int i=0;i<=n;i++)
        dp[i][0]=0;
        for(int j=0;j<=amount;j++)
        dp[0][j]=10e5+7;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=amount;j++){
                if(coins[i-1]>j)
                dp[i][j]=dp[i-1][j];
                else
                dp[i][j]=min(1+dp[i][j-coins[i-1]],dp[i-1][j]);
            }
        }
        return dp[n][amount]==10e5+7?-1:dp[n][amount];
    }
};