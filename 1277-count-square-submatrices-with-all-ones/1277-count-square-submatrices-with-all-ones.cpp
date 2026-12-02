class Solution {
public:
    int dp[300][300];
    int doit(int currx , int curry , vector<vector<int>>& matrix){
        int down = 0 , right = 0 ,downRight = 0;
        if(dp[currx][curry] != -1) return dp[currx][curry];
        if(currx+1 < matrix.size() && matrix[currx+1][curry] == 1) {
            down = doit(currx+1 , curry , matrix);
            if(curry+1 < matrix[0].size() && matrix[currx+1][curry+1] == 1) downRight = doit(currx+1 , curry+1 , matrix);
        }
        if(curry+1 < matrix[0].size() && matrix[currx][curry+1] == 1) right = doit(currx , curry+1 , matrix);
        int use = 1 + min(down , min(right , downRight));
        return dp[currx][curry] = use;
    }
    int countSquares(vector<vector<int>>& matrix) {
        int m = matrix.size() , n = matrix[0].size();
        memset(dp , -1 , sizeof(dp));
        int count = 0;
        for(int i = 0 ; i<m ; i++){
            for(int j = 0 ; j<n ; j++){
                if(matrix[i][j] == 1){
                    int ans = doit(i , j , matrix);
                    count+=ans;
                }
            }
        }
        return count;
    }
};