class Solution {
public:
    int dp[100][100];
    int doit(int currx , int curry , int endx , int endy , vector<vector<int>>& obstacleGrid){
        if(currx == endx-1 && curry == endy-1) return 1;
        if(currx >= endx || curry >= endy) return 0;
        if(dp[currx][curry] != -1) return dp[currx][curry];
        int right = 0 , down = 0;
        if(currx+1 < endx && obstacleGrid[currx+1][curry] == 0) right = doit(currx+1 , curry , endx , endy , obstacleGrid);
        if(curry+1 < endy && obstacleGrid[currx][curry+1] == 0) down = doit(currx , curry+1 , endx , endy , obstacleGrid);
        return dp[currx][curry] = right+down;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        if(obstacleGrid[0][0] == 1) return 0;
        int m = obstacleGrid.size() , n = obstacleGrid[0].size();
        memset(dp , -1 , sizeof(dp));
        return doit(0 , 0 , m , n , obstacleGrid);
    }
};