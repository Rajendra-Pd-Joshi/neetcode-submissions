class Solution {
public:
    unordered_map<int, vector<int>> adj;
    unordered_set<int> visit;

    bool validTree(int n, vector<vector<int>>& edges) {
        // A valid tree must have exactly n-1 edges
        if (edges.size() != n - 1) return false;

        // Build adjacency list
        for (int i = 0; i < n; ++i) adj[i] = {};
        for (const auto &edge : edges) {
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }

        // Start DFS from node 0
        if (!dfs(0, -1)) return false;

        // Check if all nodes were visited (graph is connected)
        return visit.size() == n;
    }

private:
    bool dfs(int node, int parent) {
        if (visit.count(node)) return false; // cycle detected

        visit.insert(node);

        for (int neighbor : adj[node]) {
            if (neighbor == parent) continue; // skip the edge we came from
            if (!dfs(neighbor, node)) return false;
        }

        return true;
    }
};
