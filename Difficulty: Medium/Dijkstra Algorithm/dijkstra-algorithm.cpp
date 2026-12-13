class Solution {
  public:
    vector<list<pair<int, int>>> g; // node, wt
    unordered_set<int> vis;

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

    vector<int> dijkstra(vector<vector<vector<int>>> &adj, int src) {
      int v = adj.size();
      g.resize(v, {});

      for (int i = 0; i < adj.size(); i++) {
        for (int j = 0; j < adj[i].size(); j++) {
          g[i].push_back({adj[i][j][0], adj[i][j][1]});
        }
      }

      unordered_map<int, int> ans = dijkstra(src, v);

      vector<int> result(v,0);
      for (auto x : ans) {
        result[x.first]=x.second;
      }
      
      return result;
    }
};