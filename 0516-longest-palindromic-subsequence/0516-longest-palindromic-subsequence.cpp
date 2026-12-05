class Solution {
public:
    int dp[1000][1000];
    int doit(int left , int right , string &s){
        if(left > right) return 0;
        if(dp[left][right] != -1) return dp[left][right];
        int ans = 0;
        if(s[left] == s[right]){
            if(left == right) ans = 1 + doit(left+1 , right-1 , s);
            else ans = 2 + doit(left+1 , right-1 , s);
        }
        else ans = max(doit(left+1 , right , s) , doit(left , right-1 , s));
        return dp[left][right] = ans;
    }
    int longestPalindromeSubseq(string s) {
        int n = s.size();
        memset(dp , -1 , sizeof(dp));
        return doit(0 , n-1 , s);
    }
};