class Solution {
public:

    void dfsTraversal(vector<vector<int>>& adj,
                      vector<int>& ans,
                      vector<int>& vis,
                      int node)
    {
        vis[node] = 1;
        ans.push_back(node);

        for(auto it : adj[node])
        {
            if(!vis[it])
            {
                dfsTraversal(adj, ans, vis, it);
            }
        }
    }

    vector<int> dfs(vector<vector<int>>& adj)
    {
        int n = adj.size();

        vector<int> ans;
        vector<int> vis(n, 0);

        dfsTraversal(adj, ans, vis, 0);

        return ans;
    }
};