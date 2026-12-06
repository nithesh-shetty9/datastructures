class Solution {
public:
    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>>adj(n);
        for(int i=0;i<edges.size();i++)
        {
            int u=edges[i][0];
            int v=edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int>visited(n,0);
        int strg=0;
        for(int i=0;i<n;i++)
        {
            int vtx=0;
            int e=0;
            if(!visited[i])
            {
                dfs(i,adj,visited,vtx,e);
                int ans=(vtx*(vtx-1))/2;
            
                if(2*ans==e)strg++;
            }
        }
        return strg;
    }
    void dfs(int node,vector<vector<int>>&adj,vector<int>&visited,int &vtx,
    int &e)
    {
        visited[node]=1;
        vtx++;
        for(auto it:adj[node])
        {
            if(!visited[it])
            {
                dfs(it,adj,visited,vtx,e);
            }
            e++;
        }
    }
};