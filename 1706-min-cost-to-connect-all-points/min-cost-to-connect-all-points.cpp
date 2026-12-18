
class Solution {
public:
    typedef pair<int,int> Pair;

    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();

        vector<bool> vis(n,false);
        int sum = 0;

        priority_queue<Pair,vector<Pair>,greater<Pair>> pq;
        pq.push({0,0});

        while(pq.size() > 0) {
            Pair top = pq.top();
            pq.pop();

            int wt = top.first;
            int node = top.second;

            int x = points[node][0];
            int y = points[node][1];

            if(vis[node]) continue;

            vis[node] = true;
            sum += wt;

            for(int i = 0; i<n; i++) {
                if(!vis[i]) {
                    int x1 = points[i][0];
                    int y1 = points[i][1];

                    int dist = abs(x-x1) + abs(y-y1);

                    pq.push({dist,i});
                }
            }
        }

        return sum;
    }
};
