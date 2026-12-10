
class Solution
{
public:
       vector<int> arrayChange(vector<int> &nums, vector<vector<int>> &operations)
       {

              unordered_map<int, int> mp;

              // Store each number and its index
              for (int i = 0; i < nums.size(); i++)
              {
                     mp[nums[i]] = i;
              }

              // Process all operations
              for (auto &op : operations)
              {

                     int oldValue = op[0];
                     int newValue = op[1];

                     int idx = mp[oldValue];

                     // Replace the value in the array
                     nums[idx] = newValue;

                     // Update the hash map
                     mp.erase(oldValue);
                     mp[newValue] = idx;
              }

              return nums;
       }
};
