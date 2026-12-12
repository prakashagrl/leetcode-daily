class Solution
{
public
       long long maxProduct(vectorint &nums)
       {

              int n = nums.size();

              vectorint v = nums;

              sort(v.begin(), v.end());

              Case 1 Product involving the replaced element
                  vectorint temp = nums;

              sort(temp.begin(), temp.end(),
                   [](int a, int b)
                   {
                          return abs((long long)a) abs((long long)b);
                   });

              long long p1 = 100000LL abs((long long)temp[0])
                  abs((long long)temp[1]);

              If n == 3, every possible selection includes
                             the replaced element.if (n == 3)
              {
                     return p1;
              }

              Case 2 Product of three original elements long long p2 = max(
                  1LL v[n - 1] v[n - 2] v[n - 3],
                  1LL v[n - 1] v[0] v[1]);

              return max(p1, p2);
       }
};