class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> arr(n+1), res(n+1);

        for (int i=0; i<n; i++){
            arr[i+1] = arr[i] + nums[i];
            res[i+1] = res[i] + cost[i];
        }

        vector<long long> dp(n+1, LLONG_MAX);
        dp[0] = 0;

        for (int i=0; i<n; i++){
            long long x = dp[i] + k*(res[n] - res[i]);
            for (int j=i+1; j<=n; j++){
                long long y = x + arr[j]*(res[j] - res[i]);
                dp[j] = min(dp[j], y);
            }
        }
        return dp[n];
    }
};