class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
       vector<vector<bool>> matrix(128 , vector<bool>(128 , false));
       for(int i = 0 ; i<mappings.size() ; i++){
            matrix[mappings[i][0]][mappings[i][1]] = true;
       }
       for(int i = 0 ; i<=s.size()-sub.size() ; i++){
            int flag = 1;
            int idx = 0;
            for(int j = i ; j<i+sub.size() ; j++){
                if(sub[idx] != s[j]){
                    if(matrix[sub[idx]][s[j]] == false){
                        flag = 0;
                        break;
                    }
                }
                idx++;
            }
            if(flag == 1) return true;
       }
       return false;
    }
};