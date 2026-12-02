class Solution {
public:
    int countSquares(vector<vector<int>>& matrix) {
        int m = matrix.size() , n = matrix[0].size();
        vector<int> curr(n , 0) , next(n , 0);
        int count = 0;
        if(matrix[m-1][n-1] == 1) {
            curr[n-1] = 1;
            count++;
        }
        for(int i = m-1 ; i>=0 ; i--){
            for(int j = n-1 ; j>=0 ; j--){
                if(i == m-1 && j == n-1 || matrix[i][j] == 0) continue;
                int right = j+1<n && matrix[i][j+1]==1 ? curr[j+1] : 0;
                int down = i+1<m && matrix[i+1][j]==1 ? next[j] : 0;
                int downRight = i+1<m && j+1<n && matrix[i+1][j+1]==1 ? next[j+1]:0;
                curr[j] = 1 + min(right , min(down , downRight));
                count+=curr[j];
            }
            swap(curr , next);
        }
        return count;
    }
};