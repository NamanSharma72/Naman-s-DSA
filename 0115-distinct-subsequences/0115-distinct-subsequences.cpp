class Solution {
public:
    int numDistinct(string s, string t) {
        int sSize = s.size() , tSize = t.size();
        vector<unsigned long long> curr(tSize+1 , 0);
        curr[tSize] = 1;
        for(int i = sSize-1 ; i>=0 ; i--){
            for(int j = 0 ; j<tSize ; j++){
                unsigned long long skip = curr[j] , take = 0;
                if(s[i] == t[j]) take = curr[j+1];
                curr[j] = take + skip;
            }
        }
        return curr[0];
    }
};