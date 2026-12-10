class Solution {
public:
    // int doit(int idx1 , int idx2 , string &word1 , string &word2 , vector<vector<int>> &dp){
    //     if(idx1 == word1.size()) return word2.size() - idx2;
    //     if(idx2 == word2.size()) return word1.size() -  idx1;
    //     if(dp[idx1][idx2] != -1) return dp[idx1][idx2];
    //     int ans = 0;
    //     if(word1[idx1] == word2[idx2]) ans = doit(idx1+1 , idx2+1 , word1 , word2 , dp);
    //     else{
    //         int insert = doit(idx1 , idx2+1 , word1 , word2 , dp);
    //         int delet = doit(idx1+1 , idx2 , word1 , word2 , dp);
    //         int replace = doit(idx1+1 , idx2+1 , word1 , word2 , dp);
    //         ans = 1 + min(insert , min(delet , replace));
    //     }
    //     return dp[idx1][idx2] = ans;
    // }
    int minDistance(string word1, string word2) {
        int m = word1.size() , n = word2.size();
        vector<vector<int>> dp(m+1 , vector<int>(n+1 , -1));
        for(int i = 0 ; i<=word1.size() ; i++) dp[i][n] = m-i;
        for(int i = 0 ; i<=word2.size() ; i++) dp[m][i] = n-i;
        for(int i = m-1 ; i>=0 ; i--){
            for(int j = n-1 ; j>=0 ; j--){
                int matchReplace = word1[i] == word2[j] ?dp[i+1][j+1] : 1+dp[i+1][j+1];
                int insert=1+dp[i][j+1] , delet=1+dp[i+1][j];
                dp[i][j] = min(matchReplace , min(insert , delet));
            }
        }
        return dp[0][0];
    }
};