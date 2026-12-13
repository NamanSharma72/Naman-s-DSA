class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int low = 0 , high = nums.size()-1;
        while(low <= high){
            int mid = high - ((high - low)/2);
            if((mid == 0 || nums[mid-1] != nums[mid]) && (mid == nums.size()-1 || nums[mid] != nums[mid+1])) return nums[mid];
            else if(mid-1 >=0 && nums[mid] == nums[mid-1]){
                if((mid-1)%2 != 0) high = mid-2;
                else low = mid+1;
            }
            else{
                if((nums.size()-mid-2)%2 != 0) low = mid+2;
                else high = mid-1;
            }
        }
        return -1;
    }
};