class Solution {
public:
    int dp[100][100];
    int doit(int currx , int curry , int m , int n){
        if(currx == m-1 && curry == n-1) return 1;
        if(currx >= m || curry >= n) return 0;
        if(dp[currx][curry] != -1) return dp[currx][curry];
        int right = 0 , down = 0;
        if(currx+1 < m) down = doit(currx+1 , curry , m , n);
        if(curry+1 < n) right = doit(currx , curry+1 , m , n);
        return dp[currx][curry] = down+right;
    }
    int uniquePaths(int m, int n) {
        memset(dp , -1 , sizeof(dp));
        return doit(0 , 0 , m , n);
    }
};