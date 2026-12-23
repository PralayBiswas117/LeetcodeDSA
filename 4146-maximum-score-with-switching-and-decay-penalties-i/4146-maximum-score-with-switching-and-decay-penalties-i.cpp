class Solution {
public:
    using ll = long long;
    vector<vector<array<ll, 4>>>dp;
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        int n = events.size();
        dp.resize(n, vector<array<ll,4>>(n + 1));
        for(auto &v : dp){
            for(auto &x : v) x.fill(LLONG_MIN);
        }
        return solve(events, transitionCost, decay);
    }
    ll solve(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay, int i = 0, int pre = -1, int k = 0){
        if(i >= events.size()) return 0;

        if(dp[i][k][pre + 1] != LLONG_MIN) return dp[i][k][pre + 1];

        ll mx = LLONG_MIN;
        for(int j = 0; j < 3; j++){
            int newK = 1;
            if(pre != -1 && j == pre) newK = k + 1;
            ll temp = events[i][j] + solve(events, transitionCost, decay, i + 1, j, newK);
            if(pre != -1){
                if(j != pre) temp -= transitionCost[pre][j];
                else temp -= 1LL * decay[j] * (k);
            }
            mx = max(mx, temp);
        }
        
        return dp[i][k][pre + 1] = mx;
    }
};