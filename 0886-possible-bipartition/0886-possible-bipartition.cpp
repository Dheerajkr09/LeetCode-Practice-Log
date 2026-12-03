class Solution {
public:

    bool CheckBipartiteBFS(vector<int> &color,vector<vector<int>> &adj,int i,int currcolor)
    {
        queue<int> q;
        q.push(i);
        color[i] = currcolor;


        while(!q.empty())
        {
            int u = q.front();
            q.pop();

            for(int &v : adj[u])
            {
                if(color[v] == color[u])
                {
                    return false;
                }

                if(color[v] == -1)
                {
                   color[v] = 1 - color[u];
                   q.push(v);
                }
            }
            
        }
        return true;
}


    bool isBipartitePattern(int n, vector<vector<int>> adj)
    {
        vector<int> color(n,-1);
        for(int i = 0;i < n;i++)
        {
            if(color[i] == -1)
            {
                if(CheckBipartiteBFS(color,adj,i,1) == false)
                {
                    return false;
                }
            }
        }
        return true;
    }
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {

        vector<vector<int>> adj(n);

        for(auto &vec : dislikes)
        {
            int u = vec[0] - 1;
            int v = vec[1] - 1;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        return isBipartitePattern(n,adj);
        
    }
};