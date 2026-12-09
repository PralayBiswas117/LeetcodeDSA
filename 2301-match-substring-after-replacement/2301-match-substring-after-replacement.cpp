class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>> mp;
        for (auto& it : mappings)
            mp[it.front()].insert(it.back());
        int n = s.size(), m = sub.size();
        for (int i = 0; i + m <= n; i++) {
            bool fl = true;
            for (int j = 0; j < m; j++)
                if (s[i + j] != sub[j] && !mp[sub[j]].count(s[i + j])) {
                    fl = false;
                    break;
                }
            if (fl)
                return fl;
        }

        return false;
    }
};