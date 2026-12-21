class Solution
{
public:
       int n, m;
       unordered_map<string, bool> dp;

       bool solve(int i, int j, int diff, string &s1, string &s2)
       {

              // Both strings are completely processed
              if (i == n && j == m)
              {
                     return diff == 0;
              }

              string key = to_string(i) + "," +
                           to_string(j) + "," +
                           to_string(diff);

              if (dp.count(key))
              {
                     return dp[key];
              }

              bool ans = false;

              // Case 1: Process digits in s1
              if (i < n && isdigit(s1[i]))
              {

                     int num = 0;

                     for (int k = i; k < min(n, i + 3); k++)
                     {

                            if (!isdigit(s1[k]))
                                   break;

                            num = num * 10 + (s1[k] - '0');

                            if (solve(k + 1, j, diff + num, s1, s2))
                            {
                                   return dp[key] = true;
                            }
                     }
              }

              // Case 2: Process digits in s2
              if (j < m && isdigit(s2[j]))
              {

                     int num = 0;

                     for (int k = j; k < min(m, j + 3); k++)
                     {

                            if (!isdigit(s2[k]))
                                   break;

                            num = num * 10 + (s2[k] - '0');

                            if (solve(i, k + 1, diff - num, s1, s2))
                            {
                                   return dp[key] = true;
                            }
                     }
              }

              // Case 3: s1 has unmatched characters
              if (diff > 0 && j < m && isalpha(s2[j]))
              {

                     if (solve(i, j + 1, diff - 1, s1, s2))
                     {
                            return dp[key] = true;
                     }
              }

              // Case 4: s2 has unmatched characters
              if (diff < 0 && i < n && isalpha(s1[i]))
              {

                     if (solve(i + 1, j, diff + 1, s1, s2))
                     {
                            return dp[key] = true;
                     }
              }

              // Case 5: Both positions are synchronized
              if (diff == 0 && i < n && j < m &&
                  isalpha(s1[i]) && isalpha(s2[j]))
              {

                     if (s1[i] == s2[j])
                     {

                            if (solve(i + 1, j + 1, 0, s1, s2))
                            {
                                   return dp[key] = true;
                            }
                     }
              }

              return dp[key] = false;
       }

       bool possiblyEquals(string s1, string s2)
       {

              n = s1.size();
              m = s2.size();

              dp.clear();

              return solve(0, 0, 0, s1, s2);
       }
};