class Solution {
public:
    int dp[200001];
    int doit(int sum ,int target , vector<int>& nums){
        if(sum > target) return 0;
        if(sum == target) return 1;
        if(dp[sum] != -1) return dp[sum];
        int collect = 0;
        for(int i = 0 ; i<nums.size() ; i++){
            if(sum+nums[i] <= target){
                // sum+=nums[i];
                collect+=doit(sum+nums[i] ,target , nums);
                // sum-=nums[i];
            }
        }
        return dp[sum] = collect;
    }
    int combinationSum4(vector<int>& nums, int target) {
        int sum = 0;
        memset(dp , -1 , sizeof(dp));
        doit(sum ,target , nums);
        return dp[0];
    }
};