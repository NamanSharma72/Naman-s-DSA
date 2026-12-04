class Solution {
public:
    int dp[12][10001];
    int doit(int idx , vector<int>& coins , int sum , int amount){
        if(sum == amount) return 0;
        if(idx == coins.size()) return 1e5;
        if(dp[idx][sum] != -1) return dp[idx][sum];
        int take = 1e5;
        if((long long)sum+coins[idx] <= amount) take = 1 + doit(idx , coins , sum+coins[idx] , amount);
        int skip = doit(idx+1 , coins , sum , amount);
        return dp[idx][sum] = min(take , skip);
    }
    int coinChange(vector<int>& coins, int amount) {
        memset(dp , -1 , sizeof(dp));
        int ans = doit(0 , coins , 0 , amount);
        if(ans >= 1e5) return -1;
        return ans;
    }
};