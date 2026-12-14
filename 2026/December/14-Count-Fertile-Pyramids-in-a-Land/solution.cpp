class Solution
{
public:
       int countPyramids(vector<vector<int>> &grid)
       {

              int m = grid.size();
              int n = grid[0].size();

              auto count = [&](bool inverse)
              {
                     vector<int> prev(n, 0);
                     vector<int> curr(n, 0);

                     int total = 0;

                     // Normal: bottom to top
                     // Inverse: top to bottom
                     for (int i = 0; i < m; i++)
                     {

                            int r = inverse ? i : m - 1 - i;

                            fill(curr.begin(), curr.end(), 0);

                            for (int j = 0; j < n; j++)
                            {

                                   if (grid[r][j] == 0)
                                   {
                                          continue;
                                   }

                                   int left = (j > 0) ? prev[j - 1] : 0;
                                   int mid = prev[j];
                                   int right = (j < n - 1) ? prev[j + 1] : 0;

                                   curr[j] = 1 + min({left, mid, right});

                                   total += curr[j] - 1;
                            }

                            prev = curr;
                     }

                     return total;
              };

              // Count normal and inverse pyramids
              return count(false) + count(true);
       }
};