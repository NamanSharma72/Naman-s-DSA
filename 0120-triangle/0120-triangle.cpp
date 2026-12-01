class Solution {
public:
    int doit(int currx , int curry , int endx , vector<vector<int>>& triangle , vector<vector<int>> &dp){
        if(currx >= endx) return 0;
        if(dp[currx][curry] != -1e9) return dp[currx][curry];
        int down = triangle[currx][curry]+doit(currx+1 , curry , endx , triangle , dp);
        int downRight = triangle[currx][curry]+doit(currx+1 ,curry+1,endx, triangle , dp);
        return dp[currx][curry] = min(down , downRight);
    }
    int minimumTotal(vector<vector<int>>& triangle) {
        int m = triangle.size();
        vector<vector<int>> dp(m , vector<int>(m , -1e9));
        return doit(0 , 0 , m , triangle , dp);
    }
};