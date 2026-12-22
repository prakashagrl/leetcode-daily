
class Solution
{
public:
       int minDeletion(string s, int k)
       {
              vector<int> freq(26, 0);

              for (char ch : s)
              {
                     freq[ch - 'a']++;
              }

              vector<int> v;

              for (int f : freq)
              {
                     if (f > 0)
                     {
                            v.push_back(f);
                     }
              }

              sort(v.begin(), v.end());

              int ans = 0;
              int remove = v.size() - k;

              for (int i = 0; i < remove; i++)
              {
                     ans += v[i];
              }

              return ans;
       }
};
