class Solution {
public:
    int doit(int idx , vector<int>& nums , int find , vector<vector<int>> &dp){
        if(find < 0) return 0;
        if(idx == nums.size()) return find == 0;
        if(dp[idx][find] != -1) return dp[idx][find];
        int take = doit(idx+1 , nums , find-nums[idx] , dp);
        int skip = doit(idx+1 , nums , find , dp);
        return dp[idx][find] = take+skip;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        int sum = accumulate(nums.begin() , nums.end() , 0);
        if(((sum+target)%2 != 0) || (target > sum)) return 0;
        int find = (sum+target)/2;
        vector<vector<int>> dp(n , vector<int>(sum+1 , -1));
        return doit(0 , nums , find , dp);
    }
};