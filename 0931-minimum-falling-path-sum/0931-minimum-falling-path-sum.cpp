class Solution {
public:
    int doit(int currx , int curry , int endx , int endy , vector<vector<int>>& matrix , vector<vector<int>> &dp){
        if(currx >= endx-1) return matrix[currx][curry];
        if(dp[currx][curry] != -1e9) return dp[currx][curry];
        int down = 1e5 , downRight = 1e5 , downLeft = 1e5;
        if(currx+1 < endx){
            down = matrix[currx][curry] + doit(currx+1 , curry , endx , endy , matrix , dp);
            if(curry+1 < endy) downRight = matrix[currx][curry] + doit(currx+1 , curry+1 , endx , endy , matrix , dp);
            if(curry-1 >= 0) downLeft = matrix[currx][curry] + doit(currx+1 , curry-1 , endx , endy , matrix , dp);
        }
        return dp[currx][curry] = min(down , min(downRight , downLeft));
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int m = matrix.size();
        vector<vector<int>> dp(m , vector<int>(m , -1e9));
        int mini = INT_MAX;
        for(int i = 0 ; i<m ; i++){
            int ans = doit(0 , i , m , m , matrix , dp);
            mini = min(mini , ans);
        }
        return mini;
    }
};