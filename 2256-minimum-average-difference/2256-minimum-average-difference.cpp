class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long totalSum = accumulate(nums.begin() , nums.end() , 0LL);
        long long prefixSum = 0;
        long long mini = LLONG_MAX;
        int minIdx = -1;
        for(int i = 0 ; i<nums.size() ; i++){
            prefixSum+=nums[i];
            long long rightSum = totalSum - prefixSum;
            long long first = prefixSum/(i+1);
            long long second = i == nums.size()-1 ? 0 : rightSum/(nums.size()-i-1);
            if(abs(first - second) < mini){
                minIdx = i;
                mini = min(mini , abs(first - second));
            }
        }
        return minIdx;
    }
};