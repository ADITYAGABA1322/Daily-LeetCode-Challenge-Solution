class Solution {
public:
    int memo[41][41][1999];

    bool solve(int i, int j, int diff, string &s1, string &s2) {
        // Base case: both strings fully processed
        if (i == s1.length() && j == s2.length()) {
            return diff == 0;
        }

        // Memoization (offset diff by 999 to avoid negative index)
        if (memo[i][j][diff + 999] != -1) {
            return memo[i][j][diff + 999];
        }

        // Case: Digits in s1
        if (i < s1.length() && isdigit(s1[i])) {
            int num = 0;
            for (int k = i; k < s1.length() && k < i + 3 && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');
                if (solve(k + 1, j, diff + num, s1, s2)) {
                    return memo[i][j][diff + 999] = true;
                }
            }
        }

        // Case: Digits in s2
        if (j < s2.length() && isdigit(s2[j])) {
            int num = 0;
            for (int k = j; k < s2.length() && k < j + 3 && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');
                if (solve(i, k + 1, diff - num, s1, s2)) {
                    return memo[i][j][diff + 999] = true;
                }
            }
        }

        // Case: s1 has extra unmatched characters, consume a letter from s2
        if (diff > 0 && j < s2.length() && isalpha(s2[j])) {
            if (solve(i, j + 1, diff - 1, s1, s2)) {
                return memo[i][j][diff + 999] = true;
            }
        }

        // Case: s2 has extra unmatched characters, consume a letter from s1
        if (diff < 0 && i < s1.length() && isalpha(s1[i])) {
            if (solve(i + 1, j, diff + 1, s1, s2)) {
                return memo[i][j][diff + 999] = true;
            }
        }

        // Case: Both sides balanced, letters must match
        if (diff == 0 && i < s1.length() && j < s2.length() && s1[i] == s2[j]) {
            if (solve(i + 1, j + 1, diff, s1, s2)) {
                return memo[i][j][diff + 999] = true;
            }
        }

        return memo[i][j][diff + 999] = false;
    }

    bool possiblyEquals(string s1, string s2) {
        memset(memo, -1, sizeof(memo));
        return solve(0, 0, 0, s1, s2);
    }
};
