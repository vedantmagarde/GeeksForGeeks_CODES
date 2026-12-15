class Solution {
  public:
    int find(vector<int> &par, int x) {
      return par[x] = par[x] == x ? x : find(par, par[x]);
    }

    void Union(vector<int> &par, vector<int> &rank, int a, int b) {
      a = find(par, a);
      b = find(par, b);

      if (a == b)
        return;
      if (rank[a] >= rank[b]) {
        rank[a]++;
        par[b] = a;
      } else {
        rank[b]++;
        par[a] = b;
      }
    }
    struct edge {
        int src;
        int dest;
        int wt;
    };

    static bool cmp(const edge &e1, const edge &e2) { return e1.wt < e2.wt; }

    int kruskal(vector<edge> &input, int v, int e) {
      sort(input.begin(), input.end(), cmp);
      vector<int> par(v, 0);
      vector<int> rank(v, 1);

      for (int i = 0; i < v; i++) {
        par[i] = i;
      }

      int edge = 0;
      int sum = 0;
      int i = 0;

      while ((edge < (v - 1)) && i < input.size()) {
        auto curr = input[i];
        int src_par = find(par, curr.src);
        int dest_par = find(par, curr.dest);

        if (src_par != dest_par) {

          Union(par, rank, src_par, dest_par);
          sum += curr.wt;
          edge++;
        }
        i++;
      }
      return sum;
    }

    int primMST(vector<vector<vector<int>>> &adj) {

      int v = adj.size();

      vector<edge> g(v);
      for (int i = 0; i < v; i++) {
        for (int j = 0; j < adj[i].size(); j++) {
          g.push_back({i, adj[i][j][0], adj[i][j][1]});
        }
      }

      return kruskal(g, v, 0);
    }
};