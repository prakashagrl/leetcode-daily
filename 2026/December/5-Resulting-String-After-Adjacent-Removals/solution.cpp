
class Solution
{
public:
       string resultingString(string s)
       {

              string st;

              for (char ch : s)
              {

                     if (!st.empty())
                     {

                            char top = st.back();

                            if (abs(top - ch) == 1 ||
                                abs(top - ch) == 25)
                            {

                                   st.pop_back();
                                   continue;
                            }
                     }

                     st.push_back(ch);
              }

              return st;
       }
};
