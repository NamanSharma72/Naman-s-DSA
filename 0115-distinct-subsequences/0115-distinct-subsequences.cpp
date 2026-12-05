class Solution {
public:
    int dp[1000][1000];
    int doit(int sIdx , int tIdx , string &s , string &t){
        if(tIdx == t.size()) return 1;
        if(sIdx == s.size()) return 0;
        if(dp[sIdx][tIdx] != -1) return dp[sIdx][tIdx];
        int match = 0;
        if(s[sIdx] == t[tIdx]) match = doit(sIdx+1 , tIdx+1 , s ,t);
        int matchSkip = doit(sIdx+1 , tIdx , s , t);
        return dp[sIdx][tIdx] = match + matchSkip;
    }
    int numDistinct(string s, string t) {
        memset(dp , -1 , sizeof(dp));
        return doit(0 , 0 , s , t);
    }
};