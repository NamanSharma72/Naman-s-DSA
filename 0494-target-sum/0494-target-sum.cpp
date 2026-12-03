class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        int sum = accumulate(nums.begin() , nums.end() , 0);
        if(((sum+target)%2 != 0) || (abs(target) > sum)) return 0;
        int find = (sum+target)/2;
        vector<vector<int>> dp(n , vector<int>(find+1 , 0));
        for(int i = 0 ; i<=find ; i++){
            if(i == find) dp[n-1][i]++; // already equal to the find so we can skip the last element
            if(i+nums[n-1] == find) dp[n-1][i]++; // by taking becomes equal to find , also covers the case when we have value 0 and last element is also 0 and find is also 0
        }
        for(int i = n-2 ; i>=0 ; i--){
            for(int j = find ; j>=0 ; j--){
                int take = 0;
                if(j+nums[i] <= find) take = dp[i+1][j+nums[i]];
                int skip = dp[i+1][j];
                dp[i][j] = take+skip;
            }
        }
        return dp[0][0];
    }
};