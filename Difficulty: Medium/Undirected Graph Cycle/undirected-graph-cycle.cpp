class Solution {
public:

    bool dfs(int node, int parent,
             vector<vector<int>> &adj,
             vector<bool> &visited)
    {
        visited[node] = true;

        for (auto neighbour : adj[node])
        {
            if (!visited[neighbour])
            {
                if (dfs(neighbour, node, adj, visited))
                    return true;
            }
            else if (neighbour != parent)
            {
                return true;
            }
        }

        return false;
    }

    bool isCycle(int V, vector<vector<int>>& edges)
    {
        // Step 1: Create Adjacency List
        vector<vector<int>> adj(V);

        for (auto &edge : edges)
        {
            int u = edge[0];
            int v = edge[1];

            // Undirected Graph
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        // Step 2: DFS
        vector<bool> visited(V, false);

        for (int i = 0; i < V; i++)
        {
            if (!visited[i])
            {
                if (dfs(i, -1, adj, visited))
                    return true;
            }
        }

        return false;
    }
};