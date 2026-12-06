/*  Ancestor Nodes in DAG

Given a Directed Acyclic Graph (DAG) with V vertices numbered from 0 to V - 1, 
represented as an adjacency list adj[][], where adj[u] contains all vertices directly reachable from vertex u.

Return a 2D array containing all ancestors of each vertex, sorted in ascending order.

A vertex u is considered an ancestor of vertex v if there exists a directed path from u to v in the graph.

Examples:

Input: adj[][] = [[4], [2], [], [], [1, 3]]

Output: [[], [0, 4], [0, 1, 4], [0, 4], [0]]
Explanation: 
There is no ancestor of 0.
Ancestors of 1 are 0, 4.
Ancestors of 2 are 0, 1, 4.
Ancestors of 3 are 0, 4.
Ancestors of 4 is 0.
Input: adj[][] = [[1, 2], [2], [3], []]

Output: [[], [0], [0, 1], [0, 1, 2]]
Explanation:
There is no ancestor of 0.
Ancestors of 1 is 0.
Ancestors of 2 are 0, 1.
Ancestors of 3 are 0, 1, 2.

Constraints:
1 ≤ adj.size() ≤ 103
0 ≤ adj[i][j] < adj.size()   */


class Solution {
public:
    vector<vector<int>> findAncestors(vector<vector<int>> &adj) {

        int n = adj.size();

        vector<vector<int>> ans(n);

        for (int i = 0; i < n; i++) {

            vector<bool> visited(n, false);

            function<void(int)> dfs = [&](int node) {

                visited[node] = true;

                for (int next : adj[node]) {

                    if (!visited[next]) {

                        ans[next].push_back(i);

                        dfs(next);
                    }
                }
            };

            dfs(i);
        }

        return ans;
    }
};



