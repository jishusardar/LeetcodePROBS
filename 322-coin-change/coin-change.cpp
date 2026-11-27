class Solution {
public: 
    int chnage(vector<int>&coins,int amount,int n,vector<vector<int>>&dp){
        if(n==0)
            return 10e5+7;
        if(amount==0)
            return 0;
        if(dp[n][amount]!=-1)
        return dp[n][amount]; 
        if(coins[n-1]>amount)
        return dp[n][amount]=chnage(coins,amount,n-1,dp);
        return dp[n][amount]=min(1+chnage(coins,amount-coins[n-1],n,dp),chnage(coins,amount,n-1,dp));
    }
    int coinChange(vector<int>& coins, int amount) {
        if(amount==0)
        return 0;
        if(coins.size()==1){
            if(coins[0]==amount)
            return 1;
            if(coins[0]>amount)
            return -1;
        }
        sort(coins.begin(),coins.end());
        vector<vector<int>>dp(coins.size()+1,vector<int>(amount+1,-1));
        int ans=chnage(coins,amount,coins.size(),dp);
        return ans==10e5+7?-1:ans;
    }
};