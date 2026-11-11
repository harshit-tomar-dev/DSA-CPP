// 0 ms | 9.3 MB
class Solution {
public:
    long long minimumCost(int cost1, int cost2, int costBoth, int need1, int need2) {
        long long mn = min(need1, need2);
        long long ans = mn * min(costBoth, cost1 + cost2);

        ans += 1LL * (need1 - mn) * min(cost1, costBoth);
        ans += 1LL * (need2 - mn) * min(cost2, costBoth);

        return ans;
    }
};