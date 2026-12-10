class Solution {
public:
    int doit(int idx1 , int idx2 , string &word1 , string &word2 , vector<vector<int>> &dp){
        if(idx1 == word1.size()) return word2.size() - idx2;
        if(idx2 == word2.size()) return word1.size() -  idx1;
        if(dp[idx1][idx2] != -1) return dp[idx1][idx2];
        int ans = 0;
        if(word1[idx1] == word2[idx2]) ans = doit(idx1+1 , idx2+1 , word1 , word2 , dp);
        else{
            int insert = doit(idx1 , idx2+1 , word1 , word2 , dp);
            int delet = doit(idx1+1 , idx2 , word1 , word2 , dp);
            int replace = doit(idx1+1 , idx2+1 , word1 , word2 , dp);
            ans = 1 + min(insert , min(delet , replace));
        }
        return dp[idx1][idx2] = ans;
    }
    int minDistance(string word1, string word2) {
        int m = word1.size() , n = word2.size();
        vector<vector<int>> dp(m , vector<int>(n , -1));
        return doit(0 , 0 , word1 , word2 , dp);
    }
};