class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int m = text1.size() , n = text2.size();
        vector<int> next(n+1 , 0);
        vector<int> curr(n+1 , 0);
        for(int i = m-1 ; i>=0 ; i--){
            for(int j = n-1 ; j>=0 ; j--){
                int ans = 0;
                if(text1[i] == text2[j]) ans = 1 + next[j+1];
                else ans = max(next[j] , curr[j+1]);
                curr[j] = ans;
            }
            swap(curr , next);
        }
        return next[0];
    }
};