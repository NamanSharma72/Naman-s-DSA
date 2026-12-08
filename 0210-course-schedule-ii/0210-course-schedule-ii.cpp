class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses , 0);
        for(int i = 0 ; i<prerequisites.size() ; i++){
            adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
            indegree[prerequisites[i][0]]++;
        }
        queue<int> qt;
        for(int i = 0 ; i<numCourses ; i++) if(indegree[i] == 0) qt.push(i);
        vector<int> ans;
        while(!qt.empty()){
            int node = qt.front();
            qt.pop();
            ans.push_back(node);
            for(auto &it : adj[node]){
                indegree[it]--;
                if(indegree[it] == 0) qt.push(it);
            }
        }
        if(ans.size() == numCourses) return ans;
        return {};
    }
};