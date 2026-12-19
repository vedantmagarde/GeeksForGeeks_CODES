class Solution {
  public:
    void floydWarshall(vector<vector<int>> &dist) {
      // Code here
      int n = dist.size();
      int inf = 100000000;
      for (int via = 0; via < n; via++) {
        for (int i = 0; i < n; i++) {
          for (int j = 0; j < n; j++) {

            if (dist[i][via] != inf && dist[via][j] != inf) {

              int via_dis = dist[i][via] + dist[via][j];

              if (dist[i][j] > via_dis) {
                dist[i][j] = via_dis;
              }
            }
          }
        }
      }
    }
};