
class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<vector<string>> dp(n + 1);
        dp[0].push_back("");
        for(int i = 1; i <= n; i++) {
            for(int j = 0; j < i; j++) {
                for(string left : dp[j]) {
                    for(string right : dp[i - 1 - j]) {
                        string temp = "(" + left + ")" + right;
                        dp[i].push_back(temp);
                    }
                }
            }
        }
        return dp[n];
    }
};
