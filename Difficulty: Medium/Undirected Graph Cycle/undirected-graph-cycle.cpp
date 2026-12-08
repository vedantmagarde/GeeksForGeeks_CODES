class Solution {
  public:
    // vector<list<int>> graph;

    // void add_edge(int src, int dest, bool bidir = true) {
    //   graph[src].push_back(dest);
    //   if (bidir) {
    //     graph[dest].push_back(src);
    //   }
    // }

    int find(vector<int> &par, int x) {
      return par[x] = par[x] == x ? x : find(par, par[x]);
    }

    bool Union(vector<int> &par, vector<int> &rank, int a, int b) {
      a = find(par, a);
      b = find(par, b);

      if (a == b)
        return true;
      if (rank[a] >= rank[b]) {
        rank[a]++;
        par[b] = a;
      } else {
        rank[b]++;
        par[a] = b;
      }

      return false;
    }

    bool isCycle(vector<vector<int>> &adj) {
      int v = adj.size();
      //   graph.resize(v + 1);
      vector<int> par(v);
      vector<int> rank(v, 1);

      for (int i = 0; i < v; i++) {
        par[i] = i;
      }

      set<pair<int, int>> st;
      for (int i = 0; i < v; i++) {
        for (int j = 0; j < adj[i].size(); j++) {
          st.insert({min(i, adj[i][j]), max(i, adj[i][j])});
        }
      }

      for (auto x : st) {
        bool flag = Union(par, rank, x.first, x.second);

        if (flag)
          return true;
      }

      return false;
    }
};