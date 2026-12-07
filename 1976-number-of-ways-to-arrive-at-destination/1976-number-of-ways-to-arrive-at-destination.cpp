
class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        map<int, vector<pair<int, int>>> mp;
        int mod = 1e9 + 7;

        for(int i = 0; i < roads.size(); i++) {
            int u = roads[i][0];
            int v = roads[i][1];
            int c = roads[i][2];

            mp[u].push_back({v, c});
            mp[v].push_back({u, c});
        }

        vector<long long> ways(n, 0);
        vector<long long> dis(n, LLONG_MAX);

        int src = 0;
        ways[src] = 1;
        dis[src] = 0;

        priority_queue<
            pair<long long, int>,
            vector<pair<long long, int>>,
            greater<pair<long long, int>>
        > pq;

        pq.push({0, src});

        while(!pq.empty()) {
            long long cost = pq.top().first;
            int node = pq.top().second;

            pq.pop();

            if(cost > dis[node])
                continue;

            for(auto child : mp[node]) {
                int ne = child.first;
                int curr = child.second;

                long long total = curr + cost;

                if(total < dis[ne]) {
                    dis[ne] = total;
                    pq.push({total, ne});

                    ways[ne] = ways[node];
                }
                else if(total == dis[ne]) {
                    ways[ne] = (ways[ne] + ways[node]) % mod;
                }
            }
        }

        return ways[n-1] % mod;
    }
};
