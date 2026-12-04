class Solution {
public:
    int dp[300][5001];
    int doit(int idx , int sum , int amount , vector<int>& coins){
        if(sum > amount) return 0;
        if(idx == coins.size()) return sum == amount;
        if(dp[idx][sum] != -1) return dp[idx][sum];
        int take = 0;
        if(sum+coins[idx] <= amount) take = doit(idx , sum+coins[idx] , amount , coins);
        int skip = doit(idx+1 , sum , amount , coins);
        return dp[idx][sum] = take+skip;
    }
    int change(int amount, vector<int>& coins) {
        memset(dp , -1 , sizeof(dp));
        return doit(0 , 0 , amount , coins);
    }
};