class Solution {
public:
    int doit(int idx , vector<int>& nums , int find){
        if(idx == nums.size()) return find == 0;
        int take = doit(idx+1 , nums , find-nums[idx]);
        int skip = doit(idx+1 , nums , find);
        return take+skip;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int sum = accumulate(nums.begin() , nums.end() , 0);
        if(((sum+target)%2 != 0) || (target > sum)) return 0;
        int find = (sum+target)/2;
        return doit(0 , nums , find);
    }
};