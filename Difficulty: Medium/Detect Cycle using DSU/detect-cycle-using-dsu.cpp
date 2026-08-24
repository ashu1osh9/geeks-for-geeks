class Solution {
  public:
  int find(int node , vector<int>&parents){
      
      
      if(node == parents[node])  return node;
      
      return find(parents[node], parents);
  }
  
  void uni (int u , int v, vector<int>&parents){
      
      int u_parent = find(u, parents);
      int v_parent = find(v, parents);
      
      if(u_parent != v_parent)  
      
      parents[u_parent] = v_parent;
      
  }
    bool detectCycle(int V, vector<int> adj[]) {
    
    vector<int>parents(V,0);
    
    for(int i = 0;i<V;i++){
        
        parents[i] = i;
        
    }
        
        
        for(int i = 0 ;i<V;i++){
            for(auto &e : adj[i]){
                
                
                if(i<e){
                    
                    int u_parents = find(i,parents);
                    int v_parents = find (e,parents);
                    if(u_parents == v_parents) return true;
                    else{
                        uni(u_parents , v_parents, parents);
                    }
                    
                    
                    
                }
            }
        }
        
        return false;
        
        
    }
};