class Solution
{
public:
       int longestArithmetic(vector<int> &nums)
       {
              int n = nums.size();

              vector<int> left(n, 2);
              vector<int> right(n, 2);

              left[0] = 1;
              right[n - 1] = 1;

              // Step 1: Calculate left[]
              for (int i = 2; i < n; i++)
              {
                     if (nums[i] - nums[i - 1] ==
                         nums[i - 1] - nums[i - 2])
                     {

                            left[i] = left[i - 1] + 1;
                     }
              }

              // Step 2: Calculate right[]
              for (int i = n - 3; i >= 0; i--)
              {
                     if (nums[i + 1] - nums[i] ==
                         nums[i + 2] - nums[i + 1])
                     {

                            right[i] = right[i + 1] + 1;
                     }
              }

              // Handle replacing the first or last element
              int ans = max(left[n - 2], right[1]) + 1;

              // Step 3: Try replacing every middle element
              for (int i = 1; i < n - 1; i++)
              {

                     // Case 1: Extend only one side
                     ans = max(ans, max(left[i - 1], right[i + 1]) + 1);

                     // Case 2: Connect both sides
                     int diff = nums[i + 1] - nums[i - 1];

                     if (diff % 2 == 0)
                     {

                            int d = diff / 2;

                            int leftLen = 1;
                            int rightLen = 1;

                            // Check whether the left arithmetic sequence
                            // can be extended
                            if (i > 1 &&
                                nums[i - 1] - nums[i - 2] == d)
                            {

                                   leftLen = left[i - 1];
                            }

                            // Check whether the right arithmetic sequence
                            // can be extended
                            if (i + 2 < n &&
                                nums[i + 2] - nums[i + 1] == d)
                            {

                                   rightLen = right[i + 1];
                            }

                            ans = max(ans, leftLen + 1 + rightLen);
                     }
              }

              return ans;
       }
};