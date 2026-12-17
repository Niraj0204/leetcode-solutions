
class Solution {
public:
    typedef pair<double,int> Pair;
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start_node, int end_node) {

         vector<vector<pair<int,double>>> adj(n);
         for (int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];
            double p = succProb[i];
            adj[u].push_back({v, p});
            adj[v].push_back({u, p});
        }
        vector<double> dist(n, 0);
        dist[start_node] = 1;
        priority_queue<Pair> pq;
        pq.push({1, start_node});
        while(pq.size() > 0) {
            Pair top = pq.top();
            pq.pop();
            double p = top.first;
            int node = top.second;
            if(dist[node] > p) continue;
            if(node == end_node) return p;
            for(int i = 0; i < adj[node].size(); i++) {
                int nd = adj[node][i].first;
                double wt = adj[node][i].second;
                double newProb = p * wt;
                if(newProb > dist[nd]) {
                    dist[nd] = newProb;
                    pq.push({newProb, nd});
                }
            }
        }
        return 0.0;
    }
};
