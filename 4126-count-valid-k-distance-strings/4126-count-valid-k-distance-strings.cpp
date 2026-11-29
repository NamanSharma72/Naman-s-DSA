class Solution {
public:
    int countValidStrings(int n, int k) {
        int mod = 1e9 + 7;
        int ans = 1;
        for(int i = 0 ; i<n ; i++){
            if(i < k){
                ans = (1LL*ans*26)%mod;
            }
            else ans = (1LL*ans*25)%mod;
        }
        return ans%mod;
    }
};