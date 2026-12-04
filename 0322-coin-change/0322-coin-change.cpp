class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        vector<vector<int>> dp(n , vector<int>(amount+1 , 1e5));
        for(int i = 0 ; i<=amount ; i++){
            if(i == amount) dp[n-1][i] = 0; // skip
            else if((amount-i)%coins[n-1] == 0) dp[n-1][i] = (amount-i)/coins[n-1];
        }
        for(int i = n-2 ; i>=0 ; i--){
            for(int j = amount ; j>=0 ; j--){
                int skip = dp[i+1][j];
                int take = 1e5;
                if((long long)j+coins[i] <= amount) take = 1 + dp[i][j+coins[i]];
                dp[i][j] = min(take , skip);
            }
        }
        if(dp[0][0] >= 1e5) return -1;
        return dp[0][0];
    }
};