class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m = s.size(), n = sub.size();

        bool can[256][256] = {};              // can[old][new]
        for (auto& mp : mappings)
            can[mp[0]][mp[1]] = true;

        for (int i = 0; i + n <= m; i++) {    // only starts where sub fits
            int j = 0;
            while (j < n && (sub[j] == s[i + j] || can[sub[j]][s[i + j]]))
                j++;
            if (j == n) return true;          // all chars matched
        }
        return false;
    }
};