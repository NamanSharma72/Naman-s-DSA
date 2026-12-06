class Solution {
public:
    int r[4] = {0 , 1 , 0 , -1} , c[4] = {1 , 0 , -1 , 0};
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int m = grid.size() , n = grid[0].size();
        queue<pair<int , int>> qt;
        vector<vector<int>> visited(m , vector<int>(n , 0));
        for(int i = 0 ; i<m ; i++){
            for(int j = 0 ; j<n ; j++){
                int val = grid[i][j];
                int up = val & 1 , right = val & 2 , down = val & 4 , left = val & 8;
                if((i == 0 && up == 1) || (i == m-1 && down == 4) || (j == 0 && left == 8) || (j == n-1 && right == 2)){
                    qt.push({i,j});
                    visited[i][j] = 1;
                }
            }
        }
        int level = 1;
        while(!qt.empty()){
            int a = qt.size();
            for(int i = 0 ; i<a ; i++){
                auto [currx , curry] = qt.front();
                qt.pop();
                if(currx == target[0] && curry == target[1]) return level;
                int valc = grid[currx][curry];
                int upc = valc & 1 , rightc = valc & 2 , downc = valc & 4 , leftc = valc & 8;
                for(int j = 0 ; j<4 ; j++){
                    int newx = currx + r[j] , newy = curry + c[j];
                    if(newx < 0 || newy < 0 || newx >= m || newy >= n || visited[newx][newy] == 1) continue;
                    int valn = grid[newx][newy];
                    int upn = valn & 1 , rightn = valn & 2 , downn = valn & 4 , leftn = valn & 8;
                    if((j == 0 && rightc == 2 && leftn == 8) || (j == 1 && downc == 4 && upn == 1) || (j == 2 && leftc == 8 && rightn == 2) || (j == 3 && upc == 1 && downn == 4)){
                        visited[newx][newy] = 1;
                        qt.push({newx , newy});
                    }
                }
            }
            level++;
        }
        return -1;
    }
};