class Solution {
public:
    int countQuadruplets(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> mpp;
         int res = 0;

        for(int d = 0 ; d < n ; d++){
                int k = d - 1;
            for(int i = 0 ; i < k ; i++){
                for(int j = i + 1 ; j < k ; j++){
                    mpp[nums[i]+nums[j]+nums[k]]++;
                }
            }
             if(mpp.count(nums[d])) {
                res += mpp[nums[d]];
        }
        }
        return res;
    }
};