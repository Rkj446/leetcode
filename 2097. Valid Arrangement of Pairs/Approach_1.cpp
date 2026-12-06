class Solution {
public:
    unordered_map<int, vector<int>> adj;
    vector<int> path;

    void dfs(int u) {
        auto &edges = adj[u];

        while (!edges.empty()) {
            int v = edges.back();
            edges.pop_back();
            dfs(v);
        }

        path.push_back(u);
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        unordered_map<int, int> indegree, outdegree;

        for (auto &p : pairs) {
            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);

            outdegree[u]++;
            indegree[v]++;
        }

        int start = pairs[0][0];

        for (auto &[node, out] : outdegree) {
            if (out - indegree[node] == 1) {
                start = node;
                break;
            }
        }

        dfs(start);

        reverse(path.begin(), path.end());

        vector<vector<int>> ans;

        for (int i = 0; i + 1 < path.size(); i++) {
            ans.push_back({path[i], path[i + 1]});
        }

        return ans;
    }
};