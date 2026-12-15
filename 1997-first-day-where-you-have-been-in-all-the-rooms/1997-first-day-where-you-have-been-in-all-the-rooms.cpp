class Solution {
public:
    int firstDayBeenInAllRooms(vector<int>& nextVisit) {
        constexpr int MOD{1000000007};
        const int n{static_cast<int>(nextVisit.size())};
        int res{0};
        for (int i{0}; i < n - 1; ++i) {
            int& j{nextVisit[i]};
            res = (res + (j = (j == i ? 0 : (nextVisit[i - 1] - (j > 0 ? nextVisit[j - 1] : 0) + MOD) % MOD) + 2)) % MOD;
            if (i > 0) nextVisit[i] = (nextVisit[i] + nextVisit[i - 1]) % MOD;
        }
        return res;
    }
};