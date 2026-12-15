class Solution {
  public:
    void topo(vector<int> &ans, int v, vector<vector<int>> &g) {
        vector<int>indegree(v,0);
        
        for(int i=0;i<v;i++){
            for(auto x: g[i])indegree[x]++;
        }
        
        queue<int>q;
        for(int i=0;i<v;i++){
            if(indegree[i]==0)q.push(i);
        }
        
        while(not q.empty()){
            auto node=q.front();
            q.pop();
            ans.push_back(node);
            
            for(auto x: g[node]){
                indegree[x]--;
                if(indegree[x]==0)q.push(x);
            }
        }
    }

    vector<int> topoSort(vector<vector<int>> &adj) {
      // code here
      int v = adj.size();
      vector<int> ans;

      topo(ans, v, adj);
      return ans;
    }
};