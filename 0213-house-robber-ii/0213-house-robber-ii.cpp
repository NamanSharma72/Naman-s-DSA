class Solution {
public:
    int dp[100][2];
    int doit(int idx , vector<int>& nums , int hasSelectedFirst){
        if(idx >= nums.size()) return 0;
        if(dp[idx][hasSelectedFirst] != -1) return dp[idx][hasSelectedFirst];
        int skip = doit(idx+1 , nums , hasSelectedFirst);
        int take = 0;
        if(idx == 0) take = nums[idx] + doit(idx+2 , nums , 1);
        else if(idx == nums.size()-1){
            if(hasSelectedFirst == 0) take = nums[idx] + doit(idx+2 , nums , hasSelectedFirst);
        }
        else take = nums[idx] + doit(idx+2 , nums , hasSelectedFirst);
        return dp[idx][hasSelectedFirst] = max(take , skip);
    }
    int rob(vector<int>& nums) {
        memset(dp , -1 , sizeof(dp));
        return doit(0 , nums , 0);
    }
};