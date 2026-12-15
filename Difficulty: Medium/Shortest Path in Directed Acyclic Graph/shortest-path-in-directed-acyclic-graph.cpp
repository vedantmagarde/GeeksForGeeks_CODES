class Solution {
  public:
    vector<list<pair<int, int>>> g; // node, wt
    unordered_set<int> vis;

    void add_edge(int src, int dest, int wt, bool bi_dir = true) {
      g[src].push_back({dest, wt});
      if (bi_dir)
        g[dest].push_back({src, wt});
    }

    unordered_map<int, int> dijkstra(int src, int v) {
      priority_queue<pair<int, int>, vector<pair<int, int>>,
                     greater<pair<int, int>>>
          pq; // dist,node
      vector<int> via(v);
      unordered_map<int, int> mp; // node , distance

      for (int i = 0; i < v; i++) {
        mp[i] = INT_MAX;
      }

      pq.push({0, src});
      mp[src] = 0;

      while (!pq.empty()) {
        auto curr = pq.top();
        pq.pop();
        if (!vis.count(curr.second)) {
          vis.insert(curr.second);

          for (auto neigh : g[curr.second]) {
            if (!vis.count(neigh.first) &&
                mp[neigh.first] > mp[curr.second] + neigh.second) {
              pq.push({mp[curr.second] + neigh.second, neigh.first});

              via[neigh.first] = curr.second;

              mp[neigh.first] = mp[curr.second] + neigh.second;
            }
          }
        }
      }
      return mp;
    }

    vector<int> shortestPath(int v, vector<vector<int>> &edges) {
      g.resize(v);
      for (int i = 0; i < edges.size(); i++) {
        add_edge(edges[i][0], edges[i][1], edges[i][2], false);
      }

      vector<int> ans(v);
      unordered_map<int, int> result = dijkstra(0, v);

      for (auto x : result) {
        ans[x.first] = x.second == INT_MAX ? -1 : x.second;
      }
      return ans;
    }
};
