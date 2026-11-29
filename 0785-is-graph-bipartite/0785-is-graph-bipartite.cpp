class Solution {
public:
    void dfs(vector<vector<int>>& adj, int node, int c,
             vector<int>& colors, bool& res) {

        colors[node] = c;

        for(int i = 0; i < adj[node].size(); i++) {
            int neigh = adj[node][i];
            if(colors[neigh] != -1 && colors[neigh] == c) {
                res = false;
            }
            if(colors[neigh] == -1) {
                dfs(adj, neigh, 1-c, colors, res);
            }
        }
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> colors(n, -1);
        bool res = true;

        for(int i = 0; i < n; i++) {
            if(colors[i] == -1) {
                dfs(graph, i, 0, colors, res);
            }
            if(res == false)
                return false;
        }
        return res;
    }
};
