class Solution {
public:
    int dp[365];
    int doit(int daysIdx , vector<int>& costs , vector<int>& days){
        if(daysIdx == days.size()) return 0;
        if(dp[daysIdx] != -1) return dp[daysIdx];
        // 1 day pass;
        int days1 = costs[0] + doit(daysIdx+1 , costs , days);
        // 7 days pass;
        int use2 = daysIdx;
        int days2Till = days[daysIdx] + 6;
        while(use2 < days.size() && days[use2] <= days2Till) use2++;
        int days2 = costs[1] + doit(use2 , costs , days);
        // 30 days pass
        int use3 = daysIdx;
        int days3Till = days[daysIdx] + 29;
        while(use3 < days.size() && days[use3] <= days3Till) use3++;
        int days3 = costs[2] + doit(use3 , costs , days);
        return dp[daysIdx] = min(days1 , min(days2 , days3));
    }
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        memset(dp , -1 , sizeof(dp));
        return doit(0 , costs , days);
    }
};