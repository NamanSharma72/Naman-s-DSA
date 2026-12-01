class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n+2 , vector<int>(2 , 0));
        dp[n][0] = dp[n][1] = 0;
        dp[n+1][0] = dp[n+1][1] = 0;
        for(int i = n-1 ; i>=0 ; i--){
            for(int hasSelectedFirst = 0 ; hasSelectedFirst <=1 ; hasSelectedFirst++){
                int skip = dp[i+1][hasSelectedFirst];
                int take = 0;
                if(i == 0) take = nums[i] + dp[i+2][1];
                else if(i == n-1){
                    if(hasSelectedFirst == 0) take =  nums[i] + dp[i+2][1];
                }
                else take =  nums[i] + dp[i+2][hasSelectedFirst];
                dp[i][hasSelectedFirst] = max(take , skip);
            }
        }
        return dp[0][0];
    }
};