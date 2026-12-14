class Solution {
public:
    bool check(vector<string>& use , int curry , int currx , int n){
        bool rowCheck = true;
        for(int i = 0 ; i<curry ; i++){
            if(use[currx][i] == 'Q'){
                rowCheck = false;
                break;
            }
        }
        bool topLeft = true;
        int usex = currx , usey = curry;
        while(usex >=0 && usey >=0){
            if(use[usex][usey] == 'Q'){
                topLeft = false;
                break;
            }
            usex--;
            usey--;
        }
        bool bottomLeft = true;
        int usex1 = currx , usey1 = curry;
        while(usex1 < n  && usey1 >=0){
            if(use[usex1][usey1] == 'Q'){
                bottomLeft = false;
                break;
            }
            usex1++;
            usey1--;
        }
        return rowCheck && topLeft && bottomLeft;
    }
    void doit(vector<vector<string>> &ans , vector<string>& use , int endy , int curry){
        if(curry >= endy){
            ans.push_back(use);
            return;
        }
        for(int i = 0 ; i<endy ; i++){
            if(check(use , curry , i , endy)){
                use[i][curry] = 'Q';
                doit(ans , use , endy , curry+1);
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
        doit(ans , use , n , 0);
        return ans;
    }
};