class Solution {
public:
    int minDistance(string word1, string word2) {
        int m = word1.size() , n = word2.size();
        vector<int> next(n+1 , 0) , curr(n+1 , 0);
        // for(int i = 0 ; i<=word1.size() ; i++) next[n] = m-i;
        for(int i = 0 ; i<=word2.size() ; i++) next[i] = n-i;
        for(int i = m-1 ; i>=0 ; i--){
            curr[n] = m-i;
            for(int j = n-1 ; j>=0 ; j--){
                int matchReplace = word1[i] == word2[j] ?next[j+1] : 1+next[j+1];
                int insert=1+curr[j+1] , delet=1+next[j];
                curr[j] = min(matchReplace , min(insert , delet));
            }
            swap(next , curr);
        }
        return next[0];
    }
};