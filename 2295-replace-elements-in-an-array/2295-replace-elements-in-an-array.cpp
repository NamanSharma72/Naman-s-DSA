class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int , int> mpp;
        for(int i = 0 ; i<nums.size() ; i++) mpp[nums[i]] = i;
        for(int i = 0 ; i<operations.size() ; i++){
            nums[mpp[operations[i][0]]] = operations[i][1];
            int idx = mpp[operations[i][0]];
            mpp.erase(operations[i][0]);
            mpp[operations[i][1]] = idx;
        }
        return nums;
    }
};