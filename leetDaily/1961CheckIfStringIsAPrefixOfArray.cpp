class Solution
{
public:
    bool isPrefixString(string s, vector<string> &words)
    {
        int n = s.length();
        int w = words.size();

        int j = 0;

        for (int i = 0; i < w; i++)
        {
            int x = 0;
            int len = words[i].length();
            for (; x < len; x++)
            {
                if (j < n && s[j] == words[i][x])
                {
                    j++;
                }
                else
                {
                    return false;
                }
            }

            if (x == len && j == n)
            {
                return true;
            }
        }

        return false;
    }
};