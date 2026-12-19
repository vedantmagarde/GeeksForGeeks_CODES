class Solution {
  public:
    vector<int> bellmanFord(int v, vector<vector<int>> &edges, int src) {
      // Code here
      vector<int> dist(v, 100000000);
      dist[src] = 0;

      for (int count = 1; count <= v - 1; count++) {
        for (auto &e : edges) {
          int u = e[0], v = e[1], wt = e[2];

          if (dist[u] != 100000000 && ((dist[u] + wt) < dist[v])) {
            dist[v] = dist[u] + wt;
          }
        }
      }

//for trying to relax more , in case it is possible....
      for (auto &e : edges) {
        int u = e[0], v = e[1], wt = e[2];

         if (dist[u] != 100000000 && ((dist[u] + wt) < dist[v])) {
          
          return {-1};
        }
      }

      return dist;
    }
};
