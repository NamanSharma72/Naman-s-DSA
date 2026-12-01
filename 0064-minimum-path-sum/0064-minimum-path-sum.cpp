class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size() , n = grid[0].size();
        vector<int> curr(n , 0);
        curr[n-1] = grid[m-1][n-1];
        for(int i = m-1 ; i>=0 ; i--){
            for(int j = n-1 ; j>=0 ; j--){
                if(i == m-1 && j == n-1) continue;
                int right = 1e5 , down = 1e5;
                if(j+1 < n) right = grid[i][j] + curr[j+1];
                if(i+1 < m) down = grid[i][j] + curr[j];
                curr[j] = min(right , down);
            }
        }
        return curr[0];
    }
};