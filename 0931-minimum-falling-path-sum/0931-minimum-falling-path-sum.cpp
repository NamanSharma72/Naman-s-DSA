class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int m = matrix.size();
        vector<vector<int>> dp(m , vector<int>(m , 0));
        for(int i = 0 ; i<m ; i++) dp[m-1][i] = matrix[m-1][i];
        for(int i = m-2 ; i>=0 ; i--){
            for(int j = m-1 ; j>=0 ; j--){
                int down = 1e5  , downRight = 1e5 , downLeft = 1e5;
                if(i+1 < m){
                    down = matrix[i][j] + dp[i+1][j];
                    if(j+1 < m) downRight = matrix[i][j] + dp[i+1][j+1];
                    if(j-1 >= 0) downLeft = matrix[i][j] + dp[i+1][j-1];
                }
                dp[i][j] = min(down , min(downRight , downLeft));
            }
        }
        int mini = INT_MAX;
        for(int j = 0 ; j<m ; j++) mini = min(mini , dp[0][j]);
        return mini;
    }
};