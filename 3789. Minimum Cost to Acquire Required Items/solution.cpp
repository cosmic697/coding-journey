class Solution {
public:
    long long minimumCost(int cost1, int cost2, int costBoth,int need1, int need2) {

        long long a = min(need1, need2);
        long long ans = a * costBoth;
        ans += 1LL * (need1 - a) * min(cost1, costBoth);
        ans += 1LL * (need2 - a) * min(cost2, costBoth);

        return min(ans, 1LL * need1 * cost1 + 1LL * need2 * cost2);
    }
};