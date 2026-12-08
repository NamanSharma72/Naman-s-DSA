class Solution {
public:
    string longestPalindrome(string s) {
        int maxi = 0;
        int start = -1 , end = -1;
        for(int i = 0 ; i<s.size() ; i++){
            // odd size
            int first = i , second = i;
            while(first >=0 && second < s.size() && s[first] == s[second]){
                if(second-first+1 > maxi){
                    maxi = second-first+1;
                    start = first;
                    end = second;
                }
                first--;
                second++;
            }
            // even size
            int first1 = i , second1 = i+1;
            while(first1 >=0 && second1 < s.size() && s[first1] == s[second1]){
                if(second1-first1+1 > maxi){
                    maxi = second1-first1+1;
                    start = first1;
                    end = second1;
                }
                first1--;
                second1++;
            }
        }
        string ans = s.substr(start , end-start+1);
        return ans;
    }
};