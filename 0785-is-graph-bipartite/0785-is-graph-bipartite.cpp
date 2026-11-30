class Solution {
public:
    bool BipartiteDFS(vector<vector<int>>& adj,int curr,vector<int> &color,int currcolor)
    {
        color[curr] = currcolor;

        for(int &v: adj[curr])
        {
            if(color[v] == color[curr])
            {
                return false;
            }
            if(color[v] == -1)
            {
                int colorofv = 1 - color[curr];
                if((BipartiteDFS(adj,v,color,colorofv) == false))
                {
                    return false;
                }
            }
        }
        return true;
    }

    bool isBipartitepattern(int n,vector<vector<int>>& adj)
    {
        vector<int> color(n,-1);

        for(int i = 0;i < n;i++)
        {
            if(color[i] == -1)
            {
                if((BipartiteDFS(adj,i,color,1) == false))
                {
                    return false;
                }
            }
            
        }
        return true;

    }


    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        return isBipartitepattern(n,graph);
        
    }
};