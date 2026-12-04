class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin() , g.end());
        sort(s.begin() , s.end());
        int gI =  0 , sI = 0 , count = 0;
        while(gI < g.size() && sI < s.size()){
            if(s[sI] >= g[gI]){
                count++;
                sI++;
                gI++;
            }
            else sI++;
        }
        return count;
    }
};