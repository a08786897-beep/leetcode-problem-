class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> prefix(n);
        vector<long long> prefixcount(n);
        prefix[0] = nums[0];
        prefixcount[0] = cost[0];
        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + nums[i];
            prefixcount[i] = prefixcount[i - 1] + cost[i];
        }
        vector<long long> dp(n, INT_MAX);
        for (int i = 0; i < n; i++) {
            dp[i] = prefix[i] * prefixcount[i] + 1LL * k * prefixcount[n - 1];
            for (int j = 0; j < i; j++) {
                long long v = dp[j] + prefix[i] * (prefixcount[i] - prefixcount[j]) +1LL * k * (prefixcount[n - 1] - prefixcount[j]);
                dp[i] = min(dp[i], v);
            }
        }
        return dp[n - 1];
    }
};