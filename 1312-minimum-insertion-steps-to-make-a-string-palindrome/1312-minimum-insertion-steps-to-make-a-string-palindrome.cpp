class Solution {
public:
    int minInsertions(string s) {
        int n = s.size();
        vector<vector<int>> dp(n , vector<int>(n , 0));
        for(int i = n-1 ; i>=0 ; i--){
            for(int j  = i ; j<n ; j++){
                int ans = 0;
                if(s[i] == s[j]) {
                    if(i+1 < n && j-1 >= 0) ans+=dp[i+1][j-1];
                }
                else{
                    int choice1=i+1<n?dp[i+1][j]:0,choice2=j-1>=0?dp[i][j-1]:0;
                    ans = 1 + min(choice1 , choice2);
                }
                dp[i][j] = ans;
            }
        }
        return dp[0][n-1];
    }
};