class Solution {
public:
    int dp[500][500];
    int doit(int idx1 , int idx2 , string &word1 , string &word2){
        if(idx2 == word2.size()) return word1.size() - idx1;
        if(idx1 == word1.size()) return word2.size() - idx2;
        if(dp[idx1][idx2] != -1) return dp[idx1][idx2];
        int ans = 0;
        if(word1[idx1] == word2[idx2]){
            ans = doit(idx1+1 , idx2+1 , word1 , word2);
        }
        else{
            int del = 1 + doit(idx1+1 , idx2 , word1 , word2);
            int replace = 1 + doit(idx1+1 , idx2+1 , word1 , word2);
            int insert = 1 + doit(idx1 , idx2+1 , word1 , word2);
            ans = min(del , min(replace , insert));
        }
        return dp[idx1][idx2] = ans;
    }
    int minDistance(string word1, string word2) {
        memset(dp , -1 , sizeof(dp));
        return doit(0 , 0 , word1 , word2);
    }
};