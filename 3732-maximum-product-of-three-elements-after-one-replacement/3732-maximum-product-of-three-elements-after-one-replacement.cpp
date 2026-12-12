class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin() , nums.end());
        long long maxi = 1LL * nums[n-1] * nums[n-2];
        long long mini = 1LL * nums[0] * nums[1];
        long long last = 1LL * nums[0] * nums[n-1];
        maxi = maxi > 0 ? maxi*1e5 : maxi*(-1e5);
        mini = mini > 0 ? mini*1e5 : mini*(-1e5);
        last = last > 0 ? last*1e5 : last*(-1e5);
        return max(maxi , max(mini,last));
    }
};