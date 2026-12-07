class Solution {
public:
    bool checkSafety(int currx , int curry , vector<string> &use){
        int usey = curry;
        while(usey >=0){
            if(use[currx][usey] == 'Q'){
                return false;
            }
            usey--;
        }
        int y1 = curry , x1 = currx;
        while(y1 >=0 && x1 >= 0){
            if(use[x1][y1] == 'Q'){
                return false;
            }
            y1--;
            x1--;
        }
        int y2 = curry , x2 = currx;
        while(y2 >=0 && x2 < use.size()){
            if(use[x2][y2] == 'Q'){
                return false;
            }
            x2++;
            y2--;
        }
        return true;
    }
    void doit(int curry , vector<string> &use , vector<vector<string>> &ans , int n){
        if(curry == n) ans.push_back(use);
        for(int i = 0 ; i<n ; i++){
            if(checkSafety(i , curry , use)){
                use[i][curry] = 'Q';
                doit(curry+1 , use , ans , n);
                use[i][curry] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> use;
        for(int i = 0 ; i<n ; i++){
            string a = "";
            for(int j = 0 ; j<n ; j++) a+='.';
            use.push_back(a);
        }
        doit(0 , use , ans , n);
        return ans;
    }
};