class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        unordered_map<char, vector<char>> adj;
        unordered_map<char, int> indegree;

        // 1️⃣ Initialize all characters
        for (auto &word : words) {
            for (char ch : word) {
                indegree[ch] = 0;
            }
        }

        // 2️⃣ Build graph using adjacent words
        for (int i = 0; i < words.size() - 1; i++) {
            string w1 = words[i];
            string w2 = words[i + 1];

            int len = min(w1.size(), w2.size());
            bool found = false;

            for (int j = 0; j < len; j++) {
                if (w1[j] != w2[j]) {
                    adj[w1[j]].push_back(w2[j]);
                    indegree[w2[j]]++;
                    found = true;
                    break;
                }
            }

            //  Invalid case: prefix problem
            if (!found && w1.size() > w2.size()) {
                return "";
            }
        }

        //  Kahn's Algorithm
        queue<char> q;
        for (auto &p : indegree) {
            if (p.second == 0) {
                q.push(p.first);
            }
        }

        string ans;
        while (!q.empty()) {
            char node = q.front();
            q.pop();
            ans += node;

            for (char nei : adj[node]) {
                if (--indegree[nei] == 0) {
                    q.push(nei);
                }
            }
        }

        //  Cycle check
        if (ans.size() != indegree.size()) {
            return "";
        }

        return ans;
    }
};
