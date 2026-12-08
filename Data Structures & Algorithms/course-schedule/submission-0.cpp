class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int count = 0;
        vector<vector<int>>adj(numCourses);
        vector<int>indegree(numCourses, 0);
        for(int i=0;i<prerequisites.size();i++)
        {
            adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
            indegree[prerequisites[i][0]]++;
        }
        queue<int>q;
        for(int i = 0; i < numCourses; i++)
        {   
            if(indegree[i] == 0) q.push(i);
        }
        
        while(!q.empty())
        {
            int node = q.front();
            q.pop();

            count++;

            for(int nei : adj[node]) {

                indegree[nei]--;

                if(indegree[nei] == 0) {
                    q.push(nei);
                }
            }   
        }
        return count == numCourses;
    }
};
