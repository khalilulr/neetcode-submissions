class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        unordered_map<char, vector<char>> adj;
        vector<int> indegree(26, 0);
        unordered_set<char> chars;
        int n = words.size();

        // Collect all characters
        for (auto& word : words) {
            for (char c : word) {
                chars.insert(c);
            }
        }

        // Build graph
        for (int i = 0; i < n - 1; i++) {
            string cur = words[i], next = words[i + 1];
            int idxC = 0, idxN = 0;
            while (idxC < cur.size() && idxN < next.size() && cur[idxC] == next[idxN]) {
                idxC++; idxN++;
            }

            if (idxC < cur.size() && idxN < next.size()) {
                char u = cur[idxC], v = next[idxN];
                adj[u].push_back(v);
                indegree[v - 'a']++;
            } else if (cur.size() > next.size()) {
                return ""; // Invalid: next is a prefix of cur
            }
        }

        // Topological Sort
        queue<char> q;
        for (char c : chars) {
            if (indegree[c - 'a'] == 0) {
                q.push(c);
            }
        }

        string order = "";
        while (!q.empty()) {
            char c = q.front(); q.pop();
            order += c;
            for (char neigh : adj[c]) {
                indegree[neigh - 'a']--;
                if (indegree[neigh - 'a'] == 0) {
                    q.push(neigh);
                }
            }
        }

        if (order.size() != chars.size())
            return ""; // Cycle exists or invalid

        return order;
    }
};
