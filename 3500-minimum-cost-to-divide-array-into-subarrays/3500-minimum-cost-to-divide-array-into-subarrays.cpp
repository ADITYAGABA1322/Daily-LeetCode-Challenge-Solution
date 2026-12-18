class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = (int)nums.size();
        vector<long long> s(n + 1, 0), c(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            s[i + 1] = s[i] + nums[i];
            c[i + 1] = c[i] + cost[i];
        }

        vector<long long> f(n + 1, LLONG_MAX);
        f[0] = 0;
        for (int i = 1; i <= n; ++i) {
            for (int j = 0; j < i; ++j) {
                long long val =
                    f[j] + s[i] * (c[i] - c[j]) + 1LL * k * (c[n] - c[j]);
                f[i] = min(f[i], val);
            }
        }
        return f[n];
    }
};