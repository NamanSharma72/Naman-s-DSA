class Solution {
public:
    int dir[3] = {-1 , 0 , 1};
    int cherryPickup(vector<vector<int>>& grid) {
        int m = grid.size() , n = grid[0].size();
        vector<vector<int>> curr(n , vector<int>(n , 0));
        vector<vector<int>> next(n , vector<int>(n , 0));
        for(int j1 = 0 ; j1<n ; j1++){
            for(int j2 = 0 ; j2<n ; j2++){
                if(j1 == j2) next[j1][j2] = grid[m-1][j1];
                else next[j1][j2] = grid[m-1][j1] + grid[m-1][j2];
            }
        }
        for(int i = m-2 ; i>=0 ; i--){
            for(int j1 = 0 ; j1<n ; j1++){
                for(int j2 = 0 ; j2<n ; j2++){
                    int maxi = 0;
                    for(int dir1 = 0 ; dir1 <=2 ; dir1++){
                        for(int dir2 = 0 ; dir2 <=2 ; dir2++){
                            int newj1 = j1 + dir[dir1] , newj2 = j2 + dir[dir2];
                            if(newj1<0 || newj2<0 || newj1>=n || newj2>=n) continue;
                            int ans = 0;
                            if(j1 == j2) ans = grid[i][j1] + next[newj1][newj2];
                            else ans = grid[i][j1] + grid[i][j2]+next[newj1][newj2];
                            maxi = max(maxi , ans);
                        }
                    }
                    curr[j1][j2] = maxi;
                }
            }
            swap(curr , next);
        }
        return next[0][n-1];
    }
};