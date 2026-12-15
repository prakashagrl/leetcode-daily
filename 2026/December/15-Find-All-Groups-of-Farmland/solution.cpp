class Solution
{
public:
       vector<vector<int>> findFarmland(vector<vector<int>> &land)
       {
              int m = land.size();
              int n = land[0].size();

              vector<vector<int>> ans;

              for (int i = 0; i < m; i++)
              {
                     for (int j = 0; j < n; j++)
                     {

                            if (land[i][j] == 1)
                            {

                                   int r1 = i, c1 = j;
                                   int r2 = i, c2 = j;

                                   // Find the bottom-right column
                                   while (c2 + 1 < n && land[r1][c2 + 1] == 1)
                                   {
                                          c2++;
                                   }

                                   // Find the bottom-right row
                                   while (r2 + 1 < m && land[r2 + 1][c1] == 1)
                                   {
                                          r2++;
                                   }

                                   // Store the coordinates
                                   ans.push_back({r1, c1, r2, c2});

                                   // Mark the entire group as visited
                                   for (int x = r1; x <= r2; x++)
                                   {
                                          for (int y = c1; y <= c2; y++)
                                          {
                                                 land[x][y] = 0;
                                          }
                                   }
                            }
                     }
              }

              return ans;
       }
};