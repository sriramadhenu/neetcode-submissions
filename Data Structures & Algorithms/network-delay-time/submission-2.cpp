class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int, int>>> adjList(n + 1);
        for (const vector<int>& time : times) adjList[time[0]].push_back({time[1], time[2]});
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> min_heap;
        min_heap.push({0, k});
        vector<int> dist(n + 1, INT_MAX);
        dist[k] = 0;
        dist[0] = -1;

        while (!min_heap.empty()){
            auto edge = min_heap.top();
            int distance = edge.first, node = edge.second;
            min_heap.pop();

            if (distance > dist[node]) continue;
            for (const auto& nei : adjList[node]){
                if (dist[node] + nei.second < dist[nei.first]){
                    dist[nei.first] = dist[node] + nei.second;
                    min_heap.push({dist[node] + nei.second, nei.first});
                }
            }
        }

        auto it = max_element(dist.begin(), dist.end());
        return (*it == INT_MAX) ? -1 : *it;
    }
};
