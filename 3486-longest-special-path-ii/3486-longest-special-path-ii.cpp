#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> longestSpecialPath(vector<vector<int>>& edges, vector<int>& nums) {
        int n = edges.size() + 1;

        vector<vector<array<int, 2>>> adj(n);
        for(auto& edge : edges) {
            adj[edge[0]].push_back({edge[1], edge[2]});
            adj[edge[1]].push_back({edge[0], edge[2]});
        }

        vector<int> pre {0};
        unordered_map<int, vector<int>> occurence;

        unordered_map<int, int> mp_dupe;
        multiset<int> dupes;

        int best_len = 0, best_ans = 1;
        auto dfs = [&](this auto&& dfs, int v, int parent,
                int startDepth, int currDepth) -> void {
            int val = nums[v];
            if(int(occurence[val].size()) > 1) {
                int lim = occurence[val][occurence[val].size() - 2];
                startDepth = max(startDepth, lim + 1);
            }
            occurence[val].push_back(currDepth);

            if(int(occurence[val].size()) > 1) {
                int new_val = occurence[val][occurence[val].size() - 2];
                if(mp_dupe.count(val)) dupes.erase(dupes.find(mp_dupe[val]));
                mp_dupe[val] = new_val;
                dupes.insert(mp_dupe[val]);
            }


            int lockup = (int(dupes.size()) > 1) ? (*prev(prev(dupes.end())) + 1) : 0;
            int _start = max(startDepth, lockup);
            int nodes = currDepth - max(startDepth, lockup) + 1;
            int edges = nodes - 1;
            if(edges > 0) {
                int sz = pre.size();
                int len = pre[sz-1];
                if((sz-edges-1) >= 0) len -= pre[sz-edges-1];
                if(len > best_len || (len == best_len && nodes < best_ans)) {
                    best_len = len;
                    best_ans = nodes;
                }
            }


            for(auto& [nextV, edgeLen] : adj[v]) {
                if(nextV == parent) continue;
                pre.push_back(pre.back() + edgeLen);
                dfs(nextV, v, startDepth, currDepth + 1);
                pre.pop_back();
            }


            occurence[val].pop_back();

            if(mp_dupe.count(val)) dupes.erase(dupes.find(mp_dupe[val]));
            if(int(occurence[val].size()) > 1) {
                int new_val = occurence[val][occurence[val].size() - 2];
                mp_dupe[val] = new_val;
                dupes.insert(mp_dupe[val]);
            }else {
                mp_dupe.erase(val);
            }
        };
        dfs(0, -1, 0, 0);
        return {best_len, best_ans};
    }
};