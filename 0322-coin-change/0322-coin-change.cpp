class Solution {
public:
    int dp[10001];
    int doit(vector<int>& coins , int amount , vector<int> &dp){
        if(amount == 0) return 0;
        if(dp[amount] != -1) return dp[amount];
        int mini = 1e5;
        for(int i = 0 ; i<coins.size() ; i++){
            if(coins[i] <= amount){
                int ans = 1 + doit(coins , amount-coins[i] , dp);
                mini = min(mini , ans);
            }
        }
        return dp[amount] = mini;
    }
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount+1 , -1);
        int ans = doit(coins , amount , dp);
        if(ans >= 1e5) return -1;
        return ans;
    }
};