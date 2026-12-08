class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<vector<int>> adj(n);
        vector<int> outDegree(n , 0) , ans;
        queue<int> qt;
        for(int i = 0 ; i<graph.size() ; i++){
            outDegree[i] = graph[i].size();
            if(outDegree[i] == 0) qt.push(i);
            for(int j = 0 ; j<graph[i].size() ; j++){
                adj[graph[i][j]].push_back(i);
            }
        }
        while(!qt.empty()){
            int node = qt.front();
            qt.pop();
            ans.push_back(node);
            for(auto &it: adj[node]){
                outDegree[it]--;
                if(outDegree[it] == 0) qt.push(it);
            }
        }
        sort(ans.begin() , ans.end());
        return ans;
    }
};