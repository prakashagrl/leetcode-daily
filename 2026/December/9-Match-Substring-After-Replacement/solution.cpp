
class Solution
{
public:
       bool matchReplacement(string s, string sub, vector<vector<char>> &mappings)
       {

              int n = s.size();
              int m = sub.size();

              // ASCII mapping table
              bool canReplace[128][128] = {};

              for (auto &p : mappings)
              {
                     canReplace[(unsigned char)p[0]][(unsigned char)p[1]] = true;
              }

              // Check every possible substring
              for (int i = 0; i <= n - m; i++)
              {

                     bool match = true;

                     for (int j = 0; j < m; j++)
                     {

                            if (s[i + j] == sub[j])
                            {
                                   continue;
                            }

                            if (!canReplace[(unsigned char)sub[j]]
                                           [(unsigned char)s[i + j]])
                            {
                                   match = false;
                                   break;
                            }
                     }

                     if (match)
                     {
                            return true;
                     }
              }

              return false;
       }
};
