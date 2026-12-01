class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> curr(2 , 0) , next1(2 , 0) , next2(2 , 0);
        for(int i = n-1 ; i>=0 ; i--){
            for(int hasSelectedFirst = 0 ; hasSelectedFirst <=1 ; hasSelectedFirst++){
                int skip = next1[hasSelectedFirst];
                int take = 0;
                if(i == 0) take = nums[i] + next2[1];
                else if(i == n-1){
                    if(hasSelectedFirst == 0) take =  nums[i] + next2[1];
                }
                else take =  nums[i] + next2[hasSelectedFirst];
                curr[hasSelectedFirst] = max(take , skip);
            }
            swap(next2 , next1);
            swap(next1 , curr);
        }
        return next1[0];
    }
};