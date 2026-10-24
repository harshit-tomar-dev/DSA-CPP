// 91 ms | 77.9 MB
class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int, vector<int>>> maxHeap;

        for (auto& point : points) {
            int distance = point[0] * point[0] + point[1] * point[1];

            maxHeap.push({distance, point});

            if (maxHeap.size() > k) {
                maxHeap.pop();
            }
        }

        vector<vector<int>> answer;

        while (!maxHeap.empty()) {
            answer.push_back(maxHeap.top().second);
            maxHeap.pop();
        }

        return answer;
    }
};