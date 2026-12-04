class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        vector<int> next(amount+1 , 1e5);
        for(int i = 0 ; i<=amount ; i++){
            if(i == amount) next[i] = 0; // skip
            else if((amount-i)%coins[n-1] == 0) next[i] = (amount-i)/coins[n-1]; // take --> we can takes this last coin multiple times also remember this
        }
        for(int i = n-2 ; i>=0 ; i--){
            for(int j = amount ; j>=0 ; j--){
                int skip = next[j];
                int take = 1e5;
                if((long long)j+coins[i] <= amount) take = 1 + next[j+coins[i]];
                next[j] = min(take , skip);
            }
        }
        if(next[0] >= 1e5) return -1;
        return next[0];
    }
};