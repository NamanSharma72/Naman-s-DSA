class Solution {
public:
    int r[4] = {0,1,0,-1};
    int c[4] = {1 , 0 , -1 , 0};
    void doit(int currx , int curry , vector<vector<char>>& grid , vector<vector<int>> &visited){
        visited[currx][curry] = 1;
        for(int k = 0 ; k<4 ; k++){
            int newx = currx + r[k] , newy = curry + c[k];
            if(newx >=0 && newx < grid.size() && newy >=0 && newy < grid[0].size() && grid[newx][newy] == '1' && visited[newx][newy] == 0){
                doit(newx , newy , grid , visited);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size() , n = grid[0].size();
        vector<vector<int>> visited(m , vector<int>(n , 0));
        int count = 0;
        for(int i = 0 ; i<m ; i++){
            for(int j = 0 ; j<n ; j++){
                if(grid[i][j] == '1' && visited[i][j] == 0){
                    count++;
                    doit(i , j , grid , visited);
                }
            }
        }
        return count;
    }
};