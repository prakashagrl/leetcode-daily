
class Solution
{
public:
       vector<vector<int>> validArrangement(vector<vector<int>> &pairs)
       {

              unordered_map<int, vector<int>> adj;
              unordered_map<int, int> indegree, outdegree;

              // Step 1: Build graph and calculate degrees
              for (auto &p : pairs)
              {

                     int u = p[0];
                     int v = p[1];

                     adj[u].push_back(v);

                     outdegree[u]++;
                     indegree[v]++;
              }

              // Step 2: Find starting node
              int start = pairs[0][0];

              for (auto &[node, degree] : outdegree)
              {

                     if (degree - indegree[node] == 1)
                     {
                            start = node;
                            break;
                     }
              }

              // Step 3: Hierholzer's Algorithm
              vector<int> path;
              stack<int> st;

              st.push(start);

              while (!st.empty())
              {

                     int node = st.top();

                     if (!adj[node].empty())
                     {

                            int next = adj[node].back();

                            adj[node].pop_back();

                            st.push(next);
                     }
                     else
                     {

                            path.push_back(node);

                            st.pop();
                     }
              }

              // Step 4: Reverse the path
              reverse(path.begin(), path.end());

              // Step 5: Construct answer
              vector<vector<int>> ans;

              for (int i = 0; i < path.size() - 1; i++)
              {

                     ans.push_back({path[i], path[i + 1]});
              }

              return ans;
       }
};
