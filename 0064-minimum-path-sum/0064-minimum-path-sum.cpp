class Solution {
public:
    int dp[200][200];
    int doit(int currx , int curry , int endx , int endy , vector<vector<int>>& grid){
        if(currx == endx-1 && curry == endy-1) return grid[currx][curry];
        if(dp[currx][curry] != -1) return dp[currx][curry];
        int right = 1e5 , down = 1e5;
        if(currx+1 < endx) down = grid[currx][curry] + doit(currx+1 , curry , endx , endy , grid);
        if(curry+1 < endy) right = grid[currx][curry] + doit(currx , curry+1 , endx , endy , grid);
        return dp[currx][curry] = min(right , down);
    }
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size() , n = grid[0].size();
        memset(dp , -1 , sizeof(dp));
        return doit(0 , 0 , m , n, grid);
    }
};