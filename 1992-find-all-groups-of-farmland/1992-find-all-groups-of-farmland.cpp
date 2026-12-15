class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int m = land.size();
        int n = land[0].size();
        int r[4] = {0 , 1 , 0 , -1};
        int c[4] = {1 , 0 , -1 , 0};
        for(int i = 0 ; i<m ; i++)
        {
            for(int j = 0 ; j<n ; j++)
            {
                vector<int> use;
                if(land[i][j] == 1)
                {
                    use.push_back(i);
                    use.push_back(j);
                    queue<pair<int,int>> qt;
                    int endx = i;
                    int endy = j;
                    qt.push({i , j});
                    land[i][j] = 0;
                    while(!qt.empty())
                    {
                        auto it = qt.front();
                        qt.pop();
                        int currx = it.first;
                        int curry =  it.second;
                        for(int i = 0 ; i<4 ; i++)
                        {
                            int newx = currx + r[i];
                            int newy = curry + c[i];
                            if(newx >= 0 && newx < m && newy >= 0 && newy < n && land[newx][newy] == 1) 
                            {
                                endx = newx;
                                endy = newy;
                                land[newx][newy] = 0;
                                qt.push({newx , newy});
                            }
                        }
                    }
                    use.push_back(endx);
                    use.push_back(endy);
                    ans.push_back(use);
                }
            }
        }
        return ans;
    }
};