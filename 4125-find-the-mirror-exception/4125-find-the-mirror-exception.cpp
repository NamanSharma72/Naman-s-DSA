class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_map<int , int> mpp;
        for(int i = 0 ; i<nums.size() ; i++) mpp[nums[i]]++;
        for(int i = 0 ; i<nums.size() ; i++){
            string num = to_string(nums[i]);
            reverse(num.begin() , num.end());
            int a = stoi(num);
            if(mpp.find(a) == mpp.end()) return nums[i];
        }
        return -1;
    }
};