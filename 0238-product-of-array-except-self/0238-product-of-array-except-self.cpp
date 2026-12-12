class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> result(n , 1);
        int prodLeft = 1;
        for(int i = 0 ; i<nums.size() ; i++){
            result[i]*=prodLeft;
            prodLeft*=nums[i];
        }
        int prodRight = 1;
        for(int i = nums.size()-1 ; i>=0 ; i--){
            result[i]*=prodRight;
            prodRight*=nums[i];
        }
        return result;
    }
};