class MyDSU {
    // define your DSU
    vector<int> par;

  public:
    MyDSU(int n) {
      // code here
      par.resize(n + 1, 0);

      for (int i = 0; i <= n; i++) {
        par[i] = i;
      }
    }

    int find(int x) { return par[x] = par[x] == x ? x : find(par[x]); }

    void unionSet(int a, int b) {
      a = find(a);
      b = find(b);

      if (a != b) {
        par[a] = b;
      }
    }
};