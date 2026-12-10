class Solution {
public:
    int findShortestCycle(int n, vector<vector<int>>& edges) {
        int len=0;
        int res=INT_MAX;
        vector<vector<int>>adj(n);
        for(int i=0;i<edges.size();i++)
        {
            int u=edges[i][0];
            int v=edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        for(int i=0;i<adj.size();i++)
        {
            for(int j=0;j<adj[i].size();j++)
            {
                int u=i;
                int v=adj[i][j];
                queue<int>q;
                int V=adj.size();
                vector<int>visited(V,0);
                visited[u]=1;
                q.push(u);
                int level=0;
                while(!q.empty())
                {
                    int flag=0;
                    int size=q.size();
                    level++;
                    for(int k=0;k<size;k++)
                    {
                    int curr=q.front();
                    q.pop();
                    if(curr==v)
                    {
                        // cout<<u<<" "<<v<<" "<<res<<endl;
                        res=min(res,level);
                        flag=1;
                        break;
                    }
                    for(auto it:adj[curr])
                    {
                        if(curr==u&&it==v)
                        {
                            continue;
                        }
                        if(!visited[it])
                        {
                            visited[it]=1;
                            q.push(it);
                        }
                      }
                    }
                     if(flag)break;
                }
            }
        }
        return res==INT_MAX?-1:res;
    }
};