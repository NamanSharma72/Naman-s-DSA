class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses , 0);
        for(int i = 0 ; i<prerequisites.size() ; i++){
            adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
            indegree[prerequisites[i][0]]++;
        }
        queue<int> qt;
        int count = 0;
        for(int i = 0 ; i<numCourses ; i++) {
            if(indegree[i] == 0) {
                qt.push(i);
            }
        }
        while(!qt.empty()){
            int node = qt.front();
            count++;
            qt.pop();
            for(auto &it : adj[node]) {
                indegree[it]--;
                if(indegree[it] == 0) {
                    qt.push(it);
                }
            }
        }
        cout << count;
        return count == numCourses;
    }
};