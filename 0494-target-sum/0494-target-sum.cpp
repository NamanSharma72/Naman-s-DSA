class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        int sum = accumulate(nums.begin() , nums.end() , 0);
        if(((sum+target)%2 != 0) || (abs(target) > sum)) return 0;
        int find = (sum+target)/2;
        vector<int> curr(find+1 , 0);
        vector<int> next(find+1 , 0);
        for(int i = 0 ; i<=find ; i++){
            if(i == find) next[i]++; // already equal to the find so we can skip the last element
            if(i+nums[n-1] == find) next[i]++; // by taking becomes equal to find , also covers the case when we have value 0 and last element is also 0 and find is also 0
        }
        for(int i = n-2 ; i>=0 ; i--){
            for(int j = find ; j>=0 ; j--){
                int take = 0;
                if(j+nums[i] <= find) take = next[j+nums[i]];
                int skip = next[j];
                curr[j] = take+skip;
            }
            swap(next , curr);
        }
        return next[0];
    }
};