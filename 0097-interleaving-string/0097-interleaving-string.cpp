class Solution {
    vector<vector<int>> dp;   // -1 = not computed, 0 = false, 1 = true

    bool solve(string &s1, string &s2, string &s3, int i, int j) {
        if (i == s1.size() && j == s2.size())
            return true;

        if (dp[i][j] != -1)               // already solved this state
            return dp[i][j];

        int k = i + j;
        bool a = false, b = false;

        if (i < s1.size() && s1[i] == s3[k])
            a = solve(s1, s2, s3, i + 1, j);

        if (!a && j < s2.size() && s2[j] == s3[k])   // skip if a already succeeded
            b = solve(s1, s2, s3, i, j + 1);

        return dp[i][j] = (a || b);
    }

public:
    bool isInterleave(string s1, string s2, string s3) {
        if (s1.size() + s2.size() != s3.size())
            return false;
        dp.assign(s1.size() + 1, vector<int>(s2.size() + 1, -1));
        return solve(s1, s2, s3, 0, 0);
    }
};