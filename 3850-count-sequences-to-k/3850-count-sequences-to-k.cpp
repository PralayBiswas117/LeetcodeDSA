class Solution {
    using ll = long long;
    map<array<ll, 3>, int> dp;

    pair<ll, ll> resolve(ll num, ll den) {
        ll gcd = __gcd(num, den);
        num /= gcd;
        den /= gcd;
        return {num, den};
    }

    ll solve(vector<int>& a, ll k, ll pos, ll num = 1, ll den = 1) {
        int n = a.size();

        auto pt = resolve(num, den);
        num = pt.first;
        den = pt.second;

        if (pos == n) {
            return num == k && den == 1;
        }

        if (dp.count({pos, num, den})) {
            return dp[{pos, num, den}];
        }

        ll ans = solve(a, k, pos + 1, num, den);

        ans += solve(a, k, pos + 1, num * a[pos], den);
        ans += solve(a, k, pos + 1, num, den * a[pos]);

        return dp[{pos, num, den}] = ans;
    }

public:
    int countSequences(vector<int>& a, long long k) {
        dp.clear();
        return solve(a, k, 0);
    }
};