class Solution {
public:
    int kIncreasing(vector<int>& arr, int k) {
        int n = arr.size();
        vector<vector<int>> sol(k,vector<int>());
        for(int i = 0; i < n; i++){
            sol[i % k].push_back(arr[i]);
        }
        int count = 0;
        for(int i = 0; i < k; i++){
            vector<int>&v = sol[i];
            vector<int> LNDS;
            for(int x : v){
                auto it = upper_bound(LNDS.begin(), LNDS.end(), x);
                if(it == LNDS.end()) {
                    LNDS.push_back(x);
                }else{
                    *it = x;
                }
            }
            count += v.size() - LNDS.size();
        }
      return count;
    }
};