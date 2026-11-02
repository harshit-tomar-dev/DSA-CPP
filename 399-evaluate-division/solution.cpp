// 0 ms | 11.8 MB
class Solution {
public:
    vector<double> calcEquation(
        vector<vector<string>>& equations,
        vector<double>& values,
        vector<vector<string>>& queries
    ) {
        unordered_map<string, vector<pair<string, double>>> graph;

        for (int i = 0; i < equations.size(); i++) {
            string a = equations[i][0];
            string b = equations[i][1];
            double value = values[i];

            graph[a].push_back({b, value});
            graph[b].push_back({a, 1.0 / value});
        }

        vector<double> answer;

        for (auto& query : queries) {
            string start = query[0];
            string target = query[1];

            if (!graph.count(start) || !graph.count(target)) {
                answer.push_back(-1.0);
                continue;
            }

            if (start == target) {
                answer.push_back(1.0);
                continue;
            }

            queue<pair<string, double>> q;
            unordered_set<string> visited;

            q.push({start, 1.0});
            visited.insert(start);

            double result = -1.0;

            while (!q.empty()) {
                auto [node, value] = q.front();
                q.pop();

                if (node == target) {
                    result = value;
                    break;
                }

                for (auto& [next, weight] : graph[node]) {
                    if (!visited.count(next)) {
                        visited.insert(next);
                        q.push({next, value * weight});
                    }
                }
            }

            answer.push_back(result);
        }

        return answer;
    }
};