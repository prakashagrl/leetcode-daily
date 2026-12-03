
class Solution
{
public:
       // Kahn's Algorithm: Topological Sort
       vector<int> topoSort(vector<vector<int>> &graph,
                            vector<int> indegree)
       {

              queue<int> q;
              vector<int> order;

              // Add nodes with indegree 0
              for (int i = 0; i < indegree.size(); i++)
              {
                     if (indegree[i] == 0)
                     {
                            q.push(i);
                     }
              }

              while (!q.empty())
              {

                     int node = q.front();
                     q.pop();

                     order.push_back(node);

                     for (int neighbor : graph[node])
                     {

                            indegree[neighbor]--;

                            if (indegree[neighbor] == 0)
                            {
                                   q.push(neighbor);
                            }
                     }
              }

              // Check for cycle
              if (order.size() != graph.size())
              {
                     return {};
              }

              return order;
       }

       vector<int> sortItems(int n, int m,
                             vector<int> &group,
                             vector<vector<int>> &beforeItems)
       {

              // Step 1: Assign unique groups to ungrouped items
              for (int i = 0; i < n; i++)
              {

                     if (group[i] == -1)
                     {
                            group[i] = m++;
                     }
              }

              // Step 2: Create two graphs
              vector<vector<int>> itemGraph(n);
              vector<vector<int>> groupGraph(m);

              vector<int> itemIndegree(n, 0);
              vector<int> groupIndegree(m, 0);

              // Step 3: Build graphs
              for (int i = 0; i < n; i++)
              {

                     for (int prev : beforeItems[i])
                     {

                            // Item dependency: prev -> i
                            itemGraph[prev].push_back(i);
                            itemIndegree[i]++;

                            // Group dependency: group[prev] -> group[i]
                            if (group[prev] != group[i])
                            {

                                   groupGraph[group[prev]].push_back(group[i]);
                                   groupIndegree[group[i]]++;
                            }
                     }
              }

              // Step 4: Topological sort both graphs
              vector<int> itemOrder =
                  topoSort(itemGraph, itemIndegree);

              vector<int> groupOrder =
                  topoSort(groupGraph, groupIndegree);

              // If either graph contains a cycle
              if (itemOrder.empty() || groupOrder.empty())
              {
                     return {};
              }

              // Step 5: Group items according to item order
              vector<vector<int>> groupedItems(m);

              for (int item : itemOrder)
              {
                     groupedItems[group[item]].push_back(item);
              }

              // Step 6: Construct final answer using group order
              vector<int> ans;

              for (int g : groupOrder)
              {

                     for (int item : groupedItems[g])
                     {
                            ans.push_back(item);
                     }
              }

              return ans;
       }
};
