class Solution {
public:
    int dp[21][21];

    bool solve(string &s, string &p, int i, int j) {
        if (j == p.size())
            return i == s.size();

        if (dp[i][j] != -1)
            return dp[i][j];

        bool match = (i < s.size() &&
                     (s[i] == p[j] || p[j] == '.'));

        bool result;

        if (j + 1 < p.size() && p[j + 1] == '*') {
            result = (solve(s, p, i, j + 2) ||   // zero occurrence
                     (match && solve(s, p, i + 1, j))); // one or more
        } else {
            result = match && solve(s, p, i + 1, j + 1);
        }

        return dp[i][j] = result;
    }

    bool isMatch(string s, string p) {
        memset(dp, -1, sizeof(dp));
        return solve(s, p, 0, 0);
    }
};