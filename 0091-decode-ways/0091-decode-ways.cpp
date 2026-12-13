class Solution {
public:
    int numDecodings(string s) {
        int len = s.size();
        vector<int> dp(len + 1, 0);

        dp[0] = 1;

        for(int i = 0; i < len; i++)
        {
            if(s[i] == '0')
                continue;

            dp[i+1] += dp[i];

            if(i+1 < len)
            {
                int n = (s[i]-'0')*10 + (s[i+1]-'0');

                if(n >= 10 && n <= 26)
                    dp[i+2] += dp[i];
            }
        }

        return dp[len];
    }
};