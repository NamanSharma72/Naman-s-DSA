class Solution {
public:
    int dir[3] = {-1 , 0 , 1};
    int dp[70][70][70];
    int doit(int currx , int curry1 , int curry2 , vector<vector<int>>& grid){
        if(currx == grid.size()-1){
            if(curry1 == curry2) return grid[currx][curry1];
            return grid[currx][curry1] + grid[currx][curry2];
        }
        if(dp[currx][curry1][curry2] != -1) return dp[currx][curry1][curry2];
        int maxi = 0;
        for(int i = 0; i<=2 ; i++){
            for(int j = 0 ; j<=2 ; j++){
                int ans = 0;
                int newy1 = curry1 + dir[i] , newy2 = curry2 + dir[j];
                if(newy1 < 0 || newy1 >= grid[0].size() || newy2 < 0 || newy2 >= grid[0].size()) continue;
                if(curry1 == curry2) ans =  grid[currx][curry1] + doit(currx+1 , newy1 , newy2 , grid);
                else ans =  grid[currx][curry1] + grid[currx][curry2]+ doit(currx+1 , newy1 , newy2 , grid);
                maxi = max(maxi , ans);
            }
        }
        return dp[currx][curry1][curry2] = maxi;
    }
    int cherryPickup(vector<vector<int>>& grid) {
        int m = grid.size() , n = grid[0].size();
        memset(dp , -1 , sizeof(dp));
        return doit(0 , 0 , n-1 , grid);
    }
};