class Solution
{
public:
       long long minimumCost(vector<int> &nums, vector<int> &cost, int k)
       {
              int n = nums.size();

              vector<long long> prefixNums(n + 1, 0);
              vector<long long> prefixCost(n + 1, 0);

              // Calculate prefix sums
              for (int i = 1; i <= n; i++)
              {
                     prefixNums[i] = prefixNums[i - 1] + nums[i - 1];
                     prefixCost[i] = prefixCost[i - 1] + cost[i - 1];
              }

              long long totalCost = prefixCost[n];

              // DP array
              vector<long long> dp(n + 1, LLONG_MAX);

              dp[0] = 0;

              // Try every possible ending position
              for (int i = 1; i <= n; i++)
              {

                     // Try every possible starting position
                     // of the last subarray
                     for (int j = 0; j < i; j++)
                     {

                            long long segmentNums = prefixNums[i] - prefixNums[j];

                            long long remainingCost = totalCost - prefixCost[j];

                            long long currentCost =
                                (segmentNums + k) * remainingCost;

                            dp[i] = min(dp[i], dp[j] + currentCost);
                     }
              }

              return dp[n];
       }
};