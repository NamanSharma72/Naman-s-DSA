class Solution {
public:
    int numDistinct(string s, string t) {
        int sSize = s.size() , tSize = t.size();
        vector<vector<unsigned long long>> dp(sSize+1 , vector<unsigned long long>(tSize+1 , 0));
        for(int i = 0 ; i<=sSize ; i++) dp[i][tSize] = 1;
        for(int i = sSize-1 ; i>=0 ; i--){
            for(int j = 0 ; j<tSize ; j++){
                unsigned long long skip = dp[i+1][j];
                unsigned long long take = 0;
                if(s[i] == t[j]) take = dp[i+1][j+1];
                dp[i][j] = take + skip;
            }
        }
        return dp[0][0];
    }
};