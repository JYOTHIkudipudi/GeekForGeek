/*  Directed Graph Cycle

Given a directed graph with V vertices, numbered from 0 to V - 1, 
represented by an adjacency list adj[][], where adj[u] contains all vertices reachable from vertex u through a directed edge,
check whether the graph contains a cycle.

Return true if cycle exists, otherwise; return false.

Note: The graph may have multiple connected components. Self-loops are allowed, but repeated edges are not allowed.

Examples:

Input: adj[][] = [[1], [2], [0, 3], []]

Output: true
Explanation: The diagram clearly shows a cycle 0 -> 1 -> 2 -> 0.
Input: adj[][] = [[1, 2], [2], [3], []]


Output: false
Explanation: The graph does not contain any cycle.
Constraints:

1 ≤ adj.size() ≤ 105
0 ≤ adj[i][j] < adj.size()   */


class Solution {
public:

    bool dfs(int node, vector<vector<int>>& adj,
             vector<int>& visited,
             vector<int>& pathVisited) {

        visited[node] = 1;
        pathVisited[node] = 1;

        for (int neighbor : adj[node]) {

            // Neighbor is not visited yet
            if (!visited[neighbor]) {

                if (dfs(neighbor, adj, visited, pathVisited)) {
                    return true;
                }
            }

            // Neighbor is already in current DFS path
            else if (pathVisited[neighbor]) {
                return true;
            }
        }

        // Backtracking: remove node from current path
        pathVisited[node] = 0;

        return false;
    }

    bool isCyclic(vector<vector<int>>& adj) {

        int V = adj.size();

        vector<int> visited(V, 0);
        vector<int> pathVisited(V, 0);

        // Handle multiple connected components
        for (int i = 0; i < V; i++) {

            if (!visited[i]) {

                if (dfs(i, adj, visited, pathVisited)) {
                    return true;
                }
            }
        }

        return false;
    }
};
