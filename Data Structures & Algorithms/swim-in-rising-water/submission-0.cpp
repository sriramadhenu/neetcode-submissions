class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> min_heap;
        min_heap.push({grid[0][0], 0, 0});
        vector<vector<bool>> seen(grid.size(), vector<bool>(grid.size(), false));
        seen[0][0] = true;

        int time = 0;
        int dr[4] = {-1, 0, 1, 0};
        int dc[4] = {0, 1, 0, -1};
        while (!min_heap.empty()){
            auto top = min_heap.top();
            min_heap.pop();
            int val = top[0], r = top[1], c = top[2];
            time = max(time, val);
            if (r == grid.size() - 1 and c == grid.size() - 1) return time;
            
            for (int i = 0; i < 4; i++){
                int newRow = r + dr[i], newCol = c + dc[i];
                if (newRow < 0 or newRow >= grid.size() or newCol < 0 or newCol >= grid.size() or seen[newRow][newCol]) continue;
                
                min_heap.push({grid[newRow][newCol], newRow, newCol});
                seen[newRow][newCol] = true;
            }
        }
        return time;
    }
};
