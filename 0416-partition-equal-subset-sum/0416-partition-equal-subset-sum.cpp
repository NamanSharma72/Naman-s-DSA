class Solution {
public:
    int doit(int idx , vector<int>& nums , int sum , int req , vector<vector<int>> &dp){
        if(sum == req) return true;
        if(sum > req || idx == nums.size()) return false;
        if(dp[idx][sum] != -1) return dp[idx][sum];
        int take = doit(idx+1 , nums , sum+nums[idx] , req , dp);
        int skip = doit(idx+1 , nums , sum , req , dp);
        return dp[idx][sum] = take || skip;
    }
    bool canPartition(vector<int>& nums) {
        int sum = accumulate(nums.begin() , nums.end(),0);
        if(sum%2 != 0) return false;
        int req = sum/2;
        int n = nums.size();
        vector<vector<int>> dp(n , vector<int>(req+1 , -1));
        return doit(0 , nums , 0 , req , dp);
    }
};