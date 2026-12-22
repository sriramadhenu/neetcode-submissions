class Solution {
public:
    unordered_map<string, priority_queue<string, vector<string>, greater<string>>> adj;
    vector<string> route;

    void dfs(string city){
        while (!adj[city].empty()){
            string next = adj[city].top();
            adj[city].pop();
            dfs(next);
        }
        route.push_back(city);
    }

    vector<string> findItinerary(vector<vector<string>>& tickets) {
        for (auto& t : tickets) adj[t[0]].push(t[1]);
        dfs("JFK");
        reverse(route.begin(), route.end());
        return route;
    }
};
