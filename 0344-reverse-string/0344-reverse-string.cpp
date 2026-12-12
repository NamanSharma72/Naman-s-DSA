class Solution {
public:
    void doit(int left , int right , vector<char>& s){
        if(left >= right) return;
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        doit(left+1 , right-1 , s);
    }
    void reverseString(vector<char>& s) {
        doit(0 , s.size()-1 , s);
    }
};