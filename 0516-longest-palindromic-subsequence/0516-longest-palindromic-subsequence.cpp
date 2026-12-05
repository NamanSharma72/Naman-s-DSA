class Solution {
public:
    int longestPalindromeSubseq(string s) {
        int n = s.size();
        vector<int> next(n , 0) , curr(n , 0);
        for(int i = n-1 ; i>=0 ; i--){
            for(int j = i ; j<n ; j++){
                int ans = 0;
                if(s[i] == s[j]){
                    if(i == j) ans = 1;
                    else ans = 2;
                    if(i+1 < n && j-1 >= 0) ans = ans + next[j-1];
                }
                else{
                    int choice1 = i+1 < n ? next[j] : 0;
                    int choice2 = j-1 >=0 ? curr[j-1] : 0;
                    ans = max(choice1 , choice2);
                }
                curr[j] = ans;
            }
            swap(curr , next);
        }
        return next[n-1];
    }
};