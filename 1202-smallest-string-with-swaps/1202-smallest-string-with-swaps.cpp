class Solution {
public:
class Disjoin{
    public:
    vector<int>parent;
    vector<int>rank;
    Disjoin(int n){
        parent.resize(n);
        rank.resize(n,0);
    for(int i=0;i<parent.size();i++)
    {
        parent[i]=i;
    }
    }
    int find(int node)
    {
        if(node==parent[node])
        {
            return node;
        }
        return parent[node]=find(parent[node]);
    }
    void dsu_rank(int u,int v)
    {
        int parent_u=find(u);
        int parent_v=find(v);
        if(parent_u==parent_v)return;
        if(rank[parent_u]<rank[parent_v])
        {
            parent[parent_u]=parent_v;
        }
        else if(rank[parent_u]>rank[parent_v])
        {
            parent[parent_v]=parent_u;
        }
        else
        {
            rank[parent_u]++;
            parent[parent_v]=parent[u];
        }
    }
};
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
          int n=s.length();
          Disjoin ds(n);
          for(auto &it:pairs)
          {
            ds.dsu_rank(it[0],it[1]);
          }
          unordered_map<int,vector<int>>mpp;
          for(int i=0;i<n;i++)
          {
            int parent=ds.find(i);
            mpp[parent].push_back(i);
          }
          for(auto it:mpp)
          {
            string ans="";
            for(int idx:it.second)
            {
                ans+=s[idx];
            }
            sort(ans.begin(),ans.end());
            for(int i=0;i<it.second.size();i++)
            {
                s[it.second[i]]=ans[i];
            }
          }
          return s;
    }
};