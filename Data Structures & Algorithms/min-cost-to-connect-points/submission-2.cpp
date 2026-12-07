class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int totalCost = 0;
        set<pair<int, int>> used;
        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> min_heap;
        min_heap.push({0, points[0][0], points[0][1]}); // {cost, x, y}

        while (used.size() < points.size()){
            auto top = min_heap.top();
            min_heap.pop();
            int cost = top[0], x = top[1], y = top[2];
            if (used.contains({x, y})) continue;
            
            used.insert({x, y});
            totalCost += cost;

            for (const auto& p : points){
                if (!used.contains({p[0], p[1]})){
                    int d = abs(x - p[0]) + abs(y - p[1]);
                    min_heap.push({d, p[0], p[1]});
                }
            }
        }

        return totalCost;
    }
};
