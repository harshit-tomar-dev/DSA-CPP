// 1 ms | 17.3 MB
class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();

        int first = 0;
        int second = 0;

        for (int i = 2; i <= n; i++) {
            int current = min(
                first + cost[i - 2],
                second + cost[i - 1]
            );

            first = second;
            second = current;
        }

        return second;
    }
};