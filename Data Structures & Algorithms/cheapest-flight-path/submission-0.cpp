class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<int> prices(n, INT_MAX);
        prices[src] = 0;

        for (int i = 0; i < k + 1; i++){
            vector<int> next = prices;
            for (const vector<int>& flight : flights){
                int from = flight[0], to = flight[1], cost = flight[2];
                if (prices[from] == INT_MAX) continue;
                next[to] = min(next[to], prices[from] + cost);
            }
            prices = next;
        }
        return prices[dst] == INT_MAX ? -1 : prices[dst];
    }
};
