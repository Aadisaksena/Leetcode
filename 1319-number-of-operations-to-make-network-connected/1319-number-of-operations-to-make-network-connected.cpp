class Solution {
public:
    int makeConnected(int n, vector<vector<int>>& connections) {
        if(connections.size() < n-1)
            return -1;

        vector<vector<int>> adj(n);

        for(auto &edge : connections) {
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }

        int cluster = 0;
        vector<bool> visited(n, false);

        for(int i = 0; i < n; i++) {
            if(!visited[i]) {
                cluster++;
                bfs(adj, i, visited);
            }
        }

        return cluster-1;
    }

    void bfs(vector<vector<int>>& adj, int start, vector<bool>& visited) {
        queue<int> q;
        q.push(start);

        while(!q.empty()) {
            int node = q.front();
            q.pop();

            visited[node] = true;

            for(int i = 0; i < adj[node].size(); i++) {
                if(!visited[adj[node][i]]) {
                    q.push(adj[node][i]);
                    visited[adj[node][i]] = true;
                }
            }
            
        }
    }
};