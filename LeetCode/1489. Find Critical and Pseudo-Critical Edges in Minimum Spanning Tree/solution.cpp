
class Solution {
public:

    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    bool unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b)
            return false;

        if (sz[a] < sz[b])
            swap(a, b);

        parent[b] = a;
        sz[a] += sz[b];

        return true;
    }

    int kruskal(int n, vector<vector<int>>& edges,
                int skip, int force) {

        parent.resize(n);
        sz.assign(n, 1);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        int cost = 0;
        int count = 0;

        if (force != -1) {
            auto &e = edges[force];

            unite(e[0], e[1]);

            cost += e[2];
            count++;
        }

        for (int i = 0; i < edges.size(); i++) {

            if (i == skip)
                continue;

            if (i == force)
                continue;

            int u = edges[i][0];
            int v = edges[i][1];
            int w = edges[i][2];

            if (unite(u, v)) {
                cost += w;
                count++;
            }

            if (count == n - 1)
                break;
        }
        if (count != n - 1)
            return INT_MAX;

        return cost;
    }

    vector<vector<int>> findCriticalAndPseudoCriticalEdges(
        int n, vector<vector<int>>& edges) {

        int m = edges.size();
        vector<vector<int>> newEdges;

        for (int i = 0; i < m; i++) {
            newEdges.push_back({
                edges[i][0],
                edges[i][1],
                edges[i][2],
                i
            });
        }
        sort(newEdges.begin(), newEdges.end(),
             [](auto &a, auto &b) {
                 return a[2] < b[2];
             });
        vector<vector<int>> sortedEdges = newEdges;
        int original = kruskal(n, sortedEdges, -1, -1);

        vector<int> critical;
        vector<int> pseudo;

        for (int i = 0; i < m; i++) {
            if (kruskal(n, sortedEdges, i, -1) > original) {
                critical.push_back(sortedEdges[i][3]);
            }
            else if (kruskal(n, sortedEdges, -1, i) == original) {
                pseudo.push_back(sortedEdges[i][3]);
            }
        }

        return {critical, pseudo};
    }
};
