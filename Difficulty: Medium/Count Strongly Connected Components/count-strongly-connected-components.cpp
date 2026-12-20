class Solution {
  public:
    vector<vector<int>> rev;
    vector<int> vis;

    void dfs1(vector<vector<int>> &adj, stack<int> &st, int node) {
      vis[node] = true;

      for (auto &neigh : adj[node]) {
        if (vis[neigh] == false) {
          dfs1(adj, st, neigh);
        }
      }

      st.push(node);
    }

    void dfs2(int node) {
      vis[node] = true;

      for (auto &neigh : rev[node]) {
        if (vis[neigh] == false) {
          dfs2(neigh);
        }
      }
    }
    int countSCC(vector<vector<int>> &adj) {

      int v = adj.size();
      rev.resize(v);
      vis.resize(v, false);

      stack<int> st;

      for (int i = 0; i < v; i++) {
        if (vis[i] == false) {
          dfs1(adj, st, i);
        }
      }
      fill(vis.begin(), vis.end(), false);

      for (int i = 0; i < v; i++) {
        for (auto &neigh : adj[i]) {
          rev[neigh].push_back(i);
        }
      }

      int count = 0;
      while (not st.empty()) {
        int top = st.top();
        st.pop();
        if (vis[top] == false) {
          count++;
          dfs2(top);
        }
      }
      return count;
    }
};