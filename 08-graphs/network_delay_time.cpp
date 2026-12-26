// Network Delay Time,Graphs (Dijkstra), Medium
// Pattern: Dijkstra with a min-heap of {time, node}. dist[k]=0; pop smallest,
//          skip if stale (d > dist[u]), relax adj[u]: if d+w < dist[v], update
//          and push. Answer = max(dist[1..n]); -1 if any node is still 1e9.
// Time: O((V+E) log V)   Space: O(V+E)
// Tripped on: 1st attempt: 3+ hrs, heavy guidance (adj built from edges,
//             heap starts with only {0,k}, d+w stored not edge weight).
//             Redo from memory in 40 min with 2 glances (d+w relax step);
//             slips: adj vs adj[u], inverted relax test, final loop bounds.


class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        using P = pair<int,int>;
        priority_queue<P, vector<P>, greater<P>> pq;
        vector<vector<P>> adj(n+1);

        for (int i=0;i<times.size();i++) {

            adj[times[i][0]].push_back({times[i][1], times[i][2]});
        }

        vector<int>  dist(n+1,1e9);
        dist[k] = 0;
        pq.push({0,k});

        while(!pq.empty()) {
            auto[d,u] = pq.top();
            pq.pop(); 

            if (d>dist[u]) {
                continue;
            }
            for (auto &e:adj[u]) {

                int v = e.first;
                int w = e.second;
                if (d+w<dist[v]) {
                dist[v] = d+w;
                pq.push({d+w,v});

                }

            }


            }
            int best=0;
            for (int i=1;i<=n;i++) {
                if (dist[i]==1e9) {
                    return -1;
                }
            best = max(best,dist[i]);
            }

        return best;
    }

};
