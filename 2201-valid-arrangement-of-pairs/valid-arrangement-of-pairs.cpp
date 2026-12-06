class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> indegree, outdegree;

        for (const auto& edge : pairs) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            outdegree[u]++;
            indegree[v]++;
        }

        int startNode = pairs[0][0];
        for (const auto& [node, _] : adj) {
            if (outdegree[node] - indegree[node] == 1) {
                startNode = node;
                break;
            }
        }

        vector<int> eulerPath;
        stack<int> st;
        st.push(startNode);

        while (!st.empty()) {
            int curr = st.top();
            auto it = adj.find(curr);
            if (it != adj.end() && !it->second.empty()) {
                int ngb = it->second.back();
                it->second.pop_back();
                st.push(ngb);
            } else {
                eulerPath.push_back(curr);
                st.pop();
            }
        }

        reverse(eulerPath.begin(), eulerPath.end());

        vector<vector<int>> res;
        res.reserve(eulerPath.size() - 1);
        for (size_t i = 0; i + 1 < eulerPath.size(); i++) {
            res.push_back({eulerPath[i], eulerPath[i + 1]});
        }

        return res;
    }
};