class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<int> curr(n , 0) , next(n , 0);
        curr[n-1] = 1;
        for(int i = m-1 ; i>=0 ; i--){
            for(int j = n-1 ; j>=0 ; j--){
                if(i == m-1 && j == n-1) continue;
                int right = 0 , down = 0;
                if(i+1 < m) down = next[j];
                if(j+1 < n) right = curr[j+1];
                curr[j] = right+down;
            }
            swap(next , curr);
        }
        return next[0];
    }
};