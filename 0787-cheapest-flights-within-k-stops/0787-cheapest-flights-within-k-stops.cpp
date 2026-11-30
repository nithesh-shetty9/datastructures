class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int,int>>>adj(n);
        for(int i=0;i<flights.size();i++)
        {
            int u=flights[i][0];
            int v=flights[i][1];
            int cost=flights[i][2];
            adj[u].push_back({v,cost});
        }

        queue<pair<int,pair<int,int>>>pq;
        pq.push({0,{0,src}});
        vector<int>price(n,INT_MAX);
        price[src]=0;
        k=k+1;
        while(!pq.empty())
        {
            int cost_u=pq.front().first;
            int steps_u=pq.front().second.first;
            int u=pq.front().second.second;
            pq.pop();
            for(auto it:adj[u])
            {
                int v=it.first;
                int cost_v=it.second;
                if(steps_u+1>k)continue;
                if(cost_u+cost_v<price[v])
                {
                    price[v]=cost_u+cost_v;
                    pq.push({price[v],{steps_u+1,v}});
                }
            }
        }
           return price[dst]==INT_MAX?-1:price[dst];
    }
};