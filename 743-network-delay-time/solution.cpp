// 85 ms | 44 MB
class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int, int>>> graph(n + 1);

        for (auto& time : times) {
            graph[time[0]].push_back({time[1], time[2]});
        }

        vector<int> distance(n + 1, INT_MAX);

        priority_queue<
            pair<int, int>,
            vector<pair<int, int>>,
            greater<pair<int, int>>
        > minHeap;

        distance[k] = 0;
        minHeap.push({0, k});

        while (!minHeap.empty()) {
            auto [time, node] = minHeap.top();
            minHeap.pop();

            if (time > distance[node]) {
                continue;
            }

            for (auto& [next, weight] : graph[node]) {
                int newTime = time + weight;

                if (newTime < distance[next]) {
                    distance[next] = newTime;
                    minHeap.push({newTime, next});
                }
            }
        }

        int answer = 0;

        for (int node = 1; node <= n; node++) {
            if (distance[node] == INT_MAX) {
                return -1;
            }

            answer = max(answer, distance[node]);
        }

        return answer;
    }
};