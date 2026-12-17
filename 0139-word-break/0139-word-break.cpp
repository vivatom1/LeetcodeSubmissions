class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        int i, j, len = s.size();
        vector<bool> final(len + 1, false);
        final[0] = true;

        for (i = 0; i < len; i++)
        {
            if (final[i] == false)   // can't reach here, so don't start here
                continue;

            string st;               // fresh string for each start
            for (j = i; j < len; j++)
            {
                st = st + s[j];      // your idea: add one letter at a time
                if (find(wordDict.begin(), wordDict.end(), st) != wordDict.end())
                    final[j + 1] = true;   // word found, so we can reach j + 1
            }
        }
        return final[len];
    }
};