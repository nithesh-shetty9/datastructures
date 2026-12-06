class Solution {
public:
    vector<vector<int>> getAncestors(int n, vector<vector<int>>& edges) {
        vector<vector<int>>adj(n);
        for(int i=0;i<edges.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];
            adj[u].push_back(v);
        }
        int V=adj.size();
         vector<vector<int>>ans(V);
         queue<int>q;
        unordered_map<int,unordered_set<int>>mpp;
        vector<int>indegree(V,0);
        for(int i=0;i<adj.size();i++)
        {
            for(int j=0;j<adj[i].size();j++)
            {
                int u=i;
                int v=adj[i][j];
                indegree[v]++;
            }
        }
        for(int i=0;i<V;i++)
        {
            if(indegree[i]==0)
            {
                q.push(i);
            }
        }
        vector<int>topo;
        while(!q.empty())
        {
            int curr=q.front();
            q.pop();
            topo.push_back(curr);
            for(auto it:adj[curr])
            {
                indegree[it]--;
                if(indegree[it]==0)
                {
                    q.push(it);
                }
            }
        }
       for(int i=0;i<adj.size();i++)
       {
        for(int j=0;j<adj[i].size();j++)
        {
            mpp[adj[i][j]].insert(i);
        }
       }
       for(int i=0;i<n;i++)
       {
        int vtx=topo[i];
        vector<int>temp;
        for(auto it:mpp[vtx])
        {
            for(auto j:mpp[it])
            {
                temp.push_back(j);
            }
        }
        for(auto it:temp)
        {
            mpp[vtx].insert(it);
        }
       }
       for(int i=0;i<n;i++)
       {
        for(auto it:mpp[i])
        {
            ans[i].push_back(it);
        }
        sort(ans[i].begin(),ans[i].end());

       }
       return ans;




    }
};