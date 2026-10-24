// 44 ms | 47.5 MB
class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> frequency(26, 0);

        for (char task : tasks) {
            frequency[task - 'A']++;
        }

        priority_queue<int> maxHeap;

        for (int freq : frequency) {
            if (freq > 0) {
                maxHeap.push(freq);
            }
        }

        int time = 0;

        while (!maxHeap.empty()) {
            vector<int> remaining;
            int cycle = n + 1;

            while (cycle > 0 && !maxHeap.empty()) {
                int freq = maxHeap.top();
                maxHeap.pop();

                freq--;

                if (freq > 0) {
                    remaining.push_back(freq);
                }

                time++;
                cycle--;
            }

            for (int freq : remaining) {
                maxHeap.push(freq);
            }

            if (!maxHeap.empty()) {
                time += cycle;
            }
        }

        return time;
    }
};