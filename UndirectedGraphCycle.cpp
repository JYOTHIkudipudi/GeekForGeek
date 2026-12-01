/*  Undirected Graph Cycle

Given an undirected graph with V vertices numbered from 0 to V - 1, 
represented by an adjacency list adj[][], where adj[u] contains all vertices adjacent to vertex u, find if the graph contains a cycle.
Return true if the graph contains a cycle; otherwise, return false.
Note: The graph may consist of multiple connected components.
Examples:

```
Input: adj[][] = [[1, 2], [0, 2], [0, 1, 3], [2]]
Output: true
Explanation: 

1 -> 2 -> 0 -> 1 is a cycle.

```


```
Input: adj[][] = [[1], [0, 2], [1, 3], [2]]
Output: false
Explanation: 

No cycle in the graph.

Constraints:
2 ≤ adj.size() ≤ 5 * 10⁴
0 ≤ adj[i][j] < adj.size()
*/

class Solution {
  public:
    bool isCycle(vector<vector<int>>& adj) {
        int V = adj.size();
        vector<bool> vis(V, false);

        for (int s = 0; s < V; s++) {
            if (vis[s]) continue;

            // stack of {node, parent}
            stack<pair<int,int>> st;
            st.push({s, -1});
            vis[s] = true;

            while (!st.empty()) {
                auto [u, par] = st.top();
                st.pop();

                for (int v : adj[u]) {
                    if (!vis[v]) {
                        vis[v] = true;
                        st.push({v, u});
                    } else if (v != par) {
                        return true;
                    }
                }
            }
        }
        return false;
    }
};
