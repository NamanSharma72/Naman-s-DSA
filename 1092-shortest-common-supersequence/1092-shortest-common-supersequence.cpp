class Solution {
public:
    string shortestCommonSupersequence(string str1, string str2) {
        int m = str1.size() , n = str2.size();
        vector<vector<int>> dp(m+1 , vector<int>(n+1 , 0));
        for(int i = m-1 ; i>=0 ; i--){
            for(int j = n-1 ; j>=0 ; j--){
                int ans = 0;
                if(str1[i] == str2[j]) ans = 1 + dp[i+1][j+1];
                else ans = max(dp[i+1][j] , dp[i][j+1]);
                dp[i][j] = ans;
            }
        }
        string ans = "";
        int first = 0 , second = 0;
        while(first < m && second < n){
            if(str1[first] == str2[second]){
                ans+=str1[first];
                first++;
                second++;
            }
            else if(dp[first+1][second] >= dp[first][second+1]) {
                ans+=str1[first];
                first++;
            }
            else {
                ans+=str2[second];
                second++;
            }
        }
        while(first < m) {
            ans+=str1[first];
            first++;
        }
        while(second < n) {
            ans+=str2[second];
            second++;
        }
        return ans;
    }
};