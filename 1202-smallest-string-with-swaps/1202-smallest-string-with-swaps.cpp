
class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if(parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int u, int v) {
        u = find(u);
        v = find(v);

        if(u == v) return;

        if(sz[u] < sz[v])
            swap(u, v);

        parent[v] = u;
        sz[u] += sz[v];
    }

    string smallestStringWithSwaps(string s,
                                    vector<vector<int>>& pairs) {

        int n = s.size();

        parent.resize(n);
        sz.assign(n, 1);

        for(int i = 0; i < n; i++)
            parent[i] = i;

        // Step 1: Build connected components
        for(auto &p : pairs) {
            unite(p[0], p[1]);
        }

        // Step 2: Group characters by component
        unordered_map<int, vector<char>> mp;

        for(int i = 0; i < n; i++) {
            int root = find(i);
            mp[root].push_back(s[i]);
        }

        // Step 3: Sort characters in each component
        for(auto &it : mp) {
            sort(it.second.begin(), it.second.end(),
                 greater<char>());
        }

        // Step 4: Construct smallest string
        for(int i = 0; i < n; i++) {
            int root = find(i);

            s[i] = mp[root].back();
            mp[root].pop_back();
        }

        return s;
    }
};
