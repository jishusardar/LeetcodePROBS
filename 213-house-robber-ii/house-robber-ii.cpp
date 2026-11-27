class Solution {
public:
 int robber(vector<int>&nums,vector<int>&dp,int index,int n) {
    if (index>=n)
        return 0;
    if (dp[index]!=-1)
        return dp[index];
    return dp[index]=max(nums[index]+robber(nums,dp,index+2,n),robber(nums,dp,index+1,n));
}
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return nums[0];
    vector<int>dp1(n+1,-1);
    vector<int>dp2(n+2,-1);
    return max(robber(nums,dp1,0,n-1),robber(nums,dp2,1,n));
    }
};