class Solution {
  public:
    vector<list<int>> g;
    unordered_set<int> vis;

    int shortestPath(vector<vector<int>> &adj, int src, int dest) {
      // code here
      bool ans = false;

      int v = adj.size();
      g.resize(v);

      for (int i = 0; i < adj.size(); i++) {
        for (int j = 0; j < adj[i].size(); j++) {
          g[i].push_back(adj[i][j]);
        }
      }

      queue<int> q;
      q.push(src);
      vis.insert(src);

      int dist = 0;
      while (!q.empty()) {

        int size = q.size();

        while (size--) {

          auto curr = q.front();
          q.pop();
          
          if (curr == dest)
            return dist;
            
          for (auto neigh : g[curr]) {
            if (vis.count(neigh) == false) {
              vis.insert(neigh);
              q.push(neigh);
            }
          }
        }
        dist++;
      }

      return ans ? dist : -1;
    }
};
