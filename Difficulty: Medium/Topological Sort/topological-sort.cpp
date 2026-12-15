class Solution {
  public:
  
  void topo(vector<int>& ans, int v,vector<vector<int>>&g) {
      vector<int> indegree(v, 0);
      for (int i = 0; i < v; i++) {
          for (auto neigh : g[i])
              indegree[neigh]++;
      }

      queue<int> q;
      unordered_set<int> vis;

      for (int i = 0; i < v; i++) {
          if (indegree[i] == 0) {
              vis.insert(i);
              q.push(i);
          }
      }

      while (not q.empty()) {
          auto node = q.front();
          q.pop();
          ans.push_back(node);

          for (auto neigh : g[node]) {
              if (!vis.count(neigh)) {
                  indegree[neigh]--;

                  if (indegree[neigh] == 0) {
                      vis.insert(neigh);
                      q.push(neigh);
                  }
              }
          }
      }
  }

    vector<int> topoSort(vector<vector<int>>& adj) {
        // code here
        int v=adj.size();
        vector<int>ans;
        
        topo(ans,v,adj);
        return ans;
        
    }
};