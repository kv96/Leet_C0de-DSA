
class Solution {
public:
    int n;
    vector<int> pre;
    vector<long long> dp;

    long long solve(int mask, vector<int>& score) {

        if(mask == (1 << n) - 1)
            return 0;

        if(dp[mask] != -1)
            return dp[mask];

        int pos = __builtin_popcount((unsigned int)mask) + 1;

        long long ans = 0;

        for(int i = 0; i < n; i++) {

            if(mask & (1 << i))
                continue;

            if((pre[i] & mask) != pre[i])
                continue;

            ans = max(ans, 1LL * score[i] * pos +
                       solve(mask | (1 << i), score));
        }

        return dp[mask] = ans;
    }

    int maxProfit(int n, vector<vector<int>>& edges,
                  vector<int>& score) {

        this->n = n;

        pre.assign(n, 0);

        for(auto &e : edges) {
            pre[e[1]] |= (1 << e[0]);
        }

        dp.assign(1 << n, -1);

        return (int)solve(0, score);
    }
};
