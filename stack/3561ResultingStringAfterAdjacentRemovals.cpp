class Solution
{
public:
    string resultingString(string s)
    {
        stack<int> st;

        int n = s.length();

        for (int i = 0; i < n; i++)
        {
            int curr = s[i] - 'a';
            int prev = (curr - 1 + 26) % 26;
            int next = (curr + 1) % 26;

            int top = (!st.empty() ? st.top() : -1);

            //  cout<<prev<<" "<<next<<" "<<top<<endl;

            if (top == prev || top == next)
            {
                st.pop();
            }
            else
            {
                st.push(curr);
            }

            // cout<<st.size()<<endl;
        }
        // cout<<endl;

        string str = "";
        while (!st.empty())
        {
            str += 'a' + st.top();

            st.pop();
        }
        // cout<<str<<endl;

        reverse(str.begin(), str.end());
        return str;
    }
};