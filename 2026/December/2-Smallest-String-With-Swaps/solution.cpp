
class Solution
{
public:
       vector<int> parent;

       int find(int x)
       {
              if (parent[x] == x)
                     return x;

              return parent[x] = find(parent[x]);
       }

       void unite(int x, int y)
       {
              int px = find(x);
              int py = find(y);

              if (px != py)
              {
                     parent[px] = py;
              }
       }

       string smallestStringWithSwaps(string s, vector<vector<int>> &pairs)
       {

              int n = s.size();

              parent.resize(n);

              // Initialize DSU
              for (int i = 0; i < n; i++)
              {
                     parent[i] = i;
              }

              // Merge connected indices
              for (auto &p : pairs)
              {
                     unite(p[0], p[1]);
              }

              // Group characters by their component
              unordered_map<int, vector<char>> mp;

              for (int i = 0; i < n; i++)
              {
                     int root = find(i);
                     mp[root].push_back(s[i]);
              }

              // Sort characters in each component
              for (auto &it : mp)
              {
                     sort(it.second.rbegin(), it.second.rend());
              }

              // Construct the smallest string
              for (int i = 0; i < n; i++)
              {

                     int root = find(i);

                     s[i] = mp[root].back();

                     mp[root].pop_back();
              }

              return s;
       }
};
