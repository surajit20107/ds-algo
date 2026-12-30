class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        int total = 1 << n;

        // Prerequisites of every node
        vector<int> pre(n, 0);

        for (auto& e : edges) {
            int u = e[0];
            int v = e[1];

            pre[v] |= (1 << u);
        }

        // dp[mask] = maximum profit for processed nodes
        vector<int> dp(total, -1);

        dp[0] = 0;

        // Iterate through all possible masks
        for (int mask = 0; mask < total; mask++) {

            // Skip unreachable states
            if (dp[mask] == -1)
                continue;

            // Position of the next node (1-based)
            int pos = __builtin_popcount((unsigned int)mask) + 1;

            // Try selecting every unprocessed node
            for (int i = 0; i < n; i++) {

                // Already processed
                if (mask & (1 << i))
                    continue;

                // Check whether all prerequisites are processed
                if ((mask & pre[i]) != pre[i])
                    continue;

                // Add node i to the processed set
                int newMask = mask | (1 << i);

                // Calculate profit
                int profit = dp[mask] + score[i] * pos;

                // Maximize profit
                dp[newMask] = max(dp[newMask], profit);
            }
        }

        return dp[total - 1];
    }
};
