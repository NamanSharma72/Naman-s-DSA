class Solution {
public:
    int longestPalindromeSubseq(string s) {
        int n = s.size();
        vector<vector<int>> dp(n , vector<int>(n , 0));
        for(int i = n-1 ; i>=0 ; i--){
            for(int j = 0 ; j<n ; j++){
                if(i > j) continue;
                int ans = 0;
                if(s[i] == s[j]){
                    if(i == j) ans = 1;
                    else ans = 2;
                    if(i+1 < n && j-1 >= 0) ans = ans + dp[i+1][j-1];
                }
                else{
                    int choice1 = i+1 < n ? dp[i+1][j] : 0;
                    int choice2 = j-1 >=0 ? dp[i][j-1] : 0;
                    ans = max(choice1 , choice2);
                }
                dp[i][j] = ans;
            }
        }
        return dp[0][n-1];
    }
};