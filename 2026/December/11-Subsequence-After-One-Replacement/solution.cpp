
class Solution
{
public:
       bool canMakeSubsequence(string s, string t)
       {

              int n = s.size();
              int p0 = 0, p1 = 0;

              for (char c : t)
              {

                     int oldP0 = p0;

                     // Match using at most one replacement
                     if (p1 < n && s[p1] == c)
                     {
                            p1++;
                     }

                     // Use the replacement if characters differ
                     if (oldP0 < n && s[oldP0] != c)
                     {
                            p1 = max(p1, oldP0 + 1);
                     }

                     // Match without replacement
                     if (p0 < n && s[p0] == c)
                     {
                            p0++;
                     }

                     if (p1 == n)
                     {
                            return true;
                     }
              }

              return p1 == n;
       }
};
