class Solution {
  public:
    int spanningTree(int V, vector<vector<int>>& edges) {
        
        vector<vector<pair<int,int>>> adj(V);

        for(auto &e : edges) {
            int u = e[0];
            int v = e[1];
            int wt = e[2];

            adj[u].push_back({v, wt});
            adj[v].push_back({u, wt});
        }
        
        priority_queue<pair<int,int>,vector<pair<int,int>>, greater<pair<int,int>>>pq;
        vector<bool>visited(V,false);
        
        
        
        pq.push({0,0}); // weight , node;
        int sum = 0;
        
        
        
        while(!pq.empty()){
            
            
            
            auto curr = pq.top();
            pq.pop();
            
            int weight = curr.first;
            int node = curr.second;
            if(visited[node]==true) continue;
            
            if(visited[node]!= true)
            visited[node] = true;
             sum += weight;
             
             for(auto &tmp : adj[node]){
                 
                 
                 int n = tmp.first;
                 int w = tmp.second;
                 
                 if(visited[n] != true){
               
                   pq.push({w, n});
                 }
                 
                 
             }
            
            
            
            
            
            
        }
        return sum ;
        
        
        
    }
};