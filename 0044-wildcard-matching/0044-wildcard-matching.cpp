class Solution {
public:
    bool isMatch(string s, string p) {
        int m = s.size() , n = p.size();
        vector<vector<int>> dp(m+1 , vector<int>(n+1 , 0));
        dp[m][n] = 1;
        for(int i = m; i>=0 ; i--){
            for(int j = n-1 ; j>=0 ; j--){

                bool ans = false;
                if((i<m) && ((s[i] == p[j]) || (p[j] == '?'))) ans = dp[i+1][j+1];
                else if(p[j] == '*') ans = dp[i][j+1] || (i<m && dp[i+1][j]);
                dp[i][j] = ans;
            }
        }
        return dp[0][0];
    }
};