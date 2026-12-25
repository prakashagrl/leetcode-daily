
class Solution
{
public:
       int flipLights(int n, int presses)
       {
              int m = min(n, 6);

              unordered_set<int> seen;

              for (int mask = 0; mask < 16; mask++)
              {
                     int used = __builtin_popcount(mask);

                     if (used > presses || (presses - used) % 2 != 0)
                            continue;

                     int state = 0;

                     // Initially all bulbs are ON.
                     for (int i = 0; i < m; i++)
                     {
                            bool on = true;

                            // Button 1: Flip all bulbs
                            if (mask & 1)
                                   on = !on;

                            // Button 2: Flip even-positioned bulbs
                            if ((mask & 2) && (i + 1) % 2 == 0)
                                   on = !on;

                            // Button 3: Flip odd-positioned bulbs
                            if ((mask & 4) && (i + 1) % 2 == 1)
                                   on = !on;

                            // Button 4: Flip positions 1, 4, 7, ...
                            if ((mask & 8) && (i % 3 == 0))
                                   on = !on;

                            if (on)
                                   state |= (1 << i);
                     }

                     seen.insert(state);
              }

              return seen.size();
       }
};
