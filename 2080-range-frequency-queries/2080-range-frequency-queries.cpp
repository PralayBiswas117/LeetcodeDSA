class RangeFreqQuery {
public:
    vector<int> nums;
    int n;
    int sq;
    unordered_map<int, vector<int>> mp;

    RangeFreqQuery(vector<int>& arr) {
        n = arr.size();
        nums = arr;
        sq = ceil(sqrt(n));
        for(int i = 0;i<n;i++){
            if(mp.find(arr[i]) == mp.end()){
                mp[arr[i]].assign(sq, 0);
            }
        }
        for(int i = 0;i<n;i++){
            int chunk = i/sq;
            mp[arr[i]][chunk]++;
        }
    }
    
    int query(int left, int right, int value) {
        if(mp.find(value) == mp.end()) return 0;
        int cl = left/sq;
        int rl = right/sq;
        if(cl == rl){
            int f = 0;
            for(int i = left;i<=right;i++){
                if(nums[i] == value) f++;
            }
            return f;
        }
        else{
            int f = 0;
            for(int i = cl+1;i<=rl-1;i++){
                f += mp[value][i];
            }
            int l_last = ((cl+1)*sq) - 1;
            int r_first = rl*sq;
            for(int i = left;i<=l_last;i++){
                if(nums[i] == value) f++;
            }
            for(int i = r_first;i<=right;i++){
                if(nums[i] == value) f++;
            }
            return f;
        }
    }
};

/**
 * Your RangeFreqQuery object will be instantiated and called as such:
 * RangeFreqQuery* obj = new RangeFreqQuery(arr);
 * int param_1 = obj->query(left,right,value);
 */