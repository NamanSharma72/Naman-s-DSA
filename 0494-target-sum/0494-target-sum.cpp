class Solution {
public:
    int doit(int idx , vector<int>& nums , int find , int sum , vector<vector<int>> &dp){
        if(sum > find) return 0;
        if(idx == nums.size()) return sum == find;
        if(dp[idx][sum] != -1) return dp[idx][sum];
        int take = doit(idx+1 , nums , find , sum+nums[idx] , dp);
        int skip = doit(idx+1 , nums , find , sum , dp);
        return dp[idx][sum] = take+skip;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        int sum = accumulate(nums.begin() , nums.end() , 0);
        if(((sum+target)%2 != 0) || (target > sum)) return 0;
        int find = (sum+target)/2;
        vector<vector<int>> dp(n , vector<int>(sum+1 , -1));
        return doit(0 , nums , find , 0 , dp);
    }
};