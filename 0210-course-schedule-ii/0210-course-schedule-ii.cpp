class Solution {
public:

    void buildgraph(unordered_map<int, vector<int>> &adj,vector<vector<int>>& prerequisites,vector<int> &indegree,int n)
    {
        for(auto&vec : prerequisites)
        {
            int a = vec[0];
            int b = vec[1];

            adj[b].push_back(a);

            indegree[a]++;

        }
    }


    vector<int> toposort_courses(unordered_map<int, vector<int>> &adj,vector<vector<int>>& prerequisites,vector<int> &indegree,int n)
    {
        queue<int> q;
        vector<int> result;

        for(int i = 0;i < n;i++)
        {
            if(indegree[i] == 0)
            {
                q.push(i);
                result.push_back(i);
            }
        }

        while(!q.empty())
        {
            int curr = q.front();
            q.pop();
            
            for(int &v : adj[curr])
            {
                indegree[v]--;

                if(indegree[v] == 0)
                {
                    q.push(v);
                    result.push_back(v);
                }
            }

        }
        if((int)result.size() == n)
        {
            return result;
        }
        else return {};

    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int n = numCourses;

        vector<int> indegree(n,0);

        unordered_map<int, vector<int>> adj;

        buildgraph(adj,prerequisites,indegree,n);

        return toposort_courses(adj,prerequisites,indegree,n);


        
    }
};