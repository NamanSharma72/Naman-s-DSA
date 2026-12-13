class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        // if(nums.size() == 0) return {-1,-1};
        int first = -1 , last = nums.size();
        int low = 0 , high = nums.size()-1;
        while(low <= high){
            int mid = high - ((high-low)/2);
            if(nums[mid] == target){
                first = mid;
                high = mid-1;
            }
            else if(nums[mid] < target) low = mid+1;
            else high = mid-1;
        }
        low = 0 , high = nums.size()-1;
        while(low <= high){
            int mid = high - ((high-low)/2);
            if(nums[mid] > target){
                last = mid;
                high = mid-1;
            }
            else low = mid+1;
        }
        cout << last;
        if(last-1 >= 0 && nums[last-1] == target) last = last-1;
        else last = -1;
        return {first , last};
    }
};